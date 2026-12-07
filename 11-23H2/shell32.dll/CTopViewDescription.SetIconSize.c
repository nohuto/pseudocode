/*
 * XREFs of ?SetIconSize@CTopViewDescription@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 */

__int64 __fastcall CTopViewDescription::SetIconSize(RTL_SRWLOCK *this, int a2)
{
  AcquireSRWLockExclusive(this + 4);
  LODWORD(this[145].Ptr) = a2;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
