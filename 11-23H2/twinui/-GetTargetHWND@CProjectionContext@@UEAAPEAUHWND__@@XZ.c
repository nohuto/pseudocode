/*
 * XREFs of ?GetTargetHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x18034A930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall CProjectionContext::GetTargetHWND(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi

  v1 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[9].Ptr;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return Ptr;
}
