/*
 * XREFs of ?GetAnchorHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x1803517C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall CProjectionContext::GetAnchorHWND(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi

  v1 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[8].Ptr;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return Ptr;
}
