/*
 * XREFs of ?SetViewMode@CTopViewDescription@@UEAAJW4FOLDERLOGICALVIEWMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 */

__int64 __fastcall CTopViewDescription::SetViewMode(RTL_SRWLOCK *this, enum FOLDERLOGICALVIEWMODE a2)
{
  AcquireSRWLockExclusive(this + 4);
  HIDWORD(this[144].Ptr) = a2;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
