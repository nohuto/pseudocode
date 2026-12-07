/*
 * XREFs of ?SetTopViewVersion@CTopViewDescription@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 */

__int64 __fastcall CTopViewDescription::SetTopViewVersion(RTL_SRWLOCK *this, int a2)
{
  AcquireSRWLockExclusive(this + 4);
  LODWORD(this[79].Ptr) = a2;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 0);
}
