/*
 * XREFs of ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x180297584
 * Callers:
 *     ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x180297244 (--$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z.c)
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x180297804 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ??1KeyboardInputProfile@@QEAA@XZ @ 0x1802A0664 (--1KeyboardInputProfile@@QEAA@XZ.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802A06FC (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ??1KeyboardInputProfile@@QEAA@XZ @ 0x1802A0664 (--1KeyboardInputProfile@@QEAA@XZ.c)
 */

KeyboardInputProfile *__fastcall KeyboardInputProfile::`scalar deleting destructor'(KeyboardInputProfile *this)
{
  KeyboardInputProfile::~KeyboardInputProfile(this);
  operator delete(this);
  return this;
}
