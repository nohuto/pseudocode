/*
 * XREFs of ??_GCustomProfile@@QEAAPEAXI@Z @ 0x18029755C
 * Callers:
 *     ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x180297124 (--$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x18029745C (--1CustomProfile@@QEAA@XZ.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x1802974A4 (--1InputProfileSettings@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x18029745C (--1CustomProfile@@QEAA@XZ.c)
 */

CustomProfile *__fastcall CustomProfile::`scalar deleting destructor'(CustomProfile *this, unsigned int a2)
{
  CustomProfile::~CustomProfile(this, a2);
  operator delete(this);
  return this;
}
