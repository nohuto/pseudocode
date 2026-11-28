/*
 * XREFs of ?GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ @ 0x180351B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall CProjectionContext::GetInitialTargetMonitor(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi

  v1 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[7].Ptr;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return Ptr;
}
