/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, case_test) {
  Werd game("Gamble");
  ASSERT_EQ(false, game.guess("gamble") );
}

TEST(WerdTest, other_case_test) {
  Werd game("blimp");
  ASSERT_EQ( false, game.guess("blimP") );
}

TEST(WerdTest, fully_incorrect_test) {
  Werd game("Quiver");
  ASSERT_EQ( false, game.guess("gggggg") );
}

TEST(WerdTest, no_guesses_test) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.guesses() );
}

TEST(WerdTest, one_guess_test) {
  Werd game("grEen");
  ASSERT_EQ( false, game.guess("green") );
  ASSERT_EQ(1, game.guesses());
}

TEST(WerdTest, empty_guess_test) {
  Werd game("fLaG");
  ASSERT_EQ(false, game.guess(""));
  ASSERT_EQ( 4, game.distance("") );
}

TEST(WerdTest, empty_secret_test) {
  Werd game("");
  ASSERT_EQ( false, game.guess("yellow") );
  ASSERT_EQ(0, game.distance("yellow"));
}

TEST(WerdTest, distance_test) {
  Werd game("glue");
  ASSERT_EQ(2, game.distance("gLUe"));
}

TEST(WerdTest, no_distance_test) {
  Werd game("a");
  ASSERT_EQ(0, game.distance("a"));
}

TEST(WerdTest, guess_limit_test) {
  Werd game("Rancid");
  ASSERT_EQ( false, game.guess("rancid") );
  ASSERT_EQ( false, game.guess("rAncid") );
  ASSERT_EQ( false, game.guess("raNcid") );
  ASSERT_EQ( false, game.guess("ranCid") );
  ASSERT_EQ( false, game.guess("rancId") );
  ASSERT_EQ( false, game.guess("ranciD") );
  ASSERT_EQ( false, game.guess("Gancid") );
  ASSERT_EQ( false, game.guess("Rlncid") );
  ASSERT_EQ( false, game.guess("freeme") );
  ASSERT_EQ(6, game.guesses());
}

TEST(WerdTest, empty_on_empty_test) {
  Werd game("");
  ASSERT_EQ(true, game.guess(""));
}


TEST(WerdTest, shorter_guess_test) {
  Werd game("correct");
  ASSERT_EQ(7, game.distance("wrong"));
}

TEST(WerdTest, longer_guess_test) {
  Werd game("hmmm");
  ASSERT_EQ(4, game.distance("heeeyyyyy"));
}


