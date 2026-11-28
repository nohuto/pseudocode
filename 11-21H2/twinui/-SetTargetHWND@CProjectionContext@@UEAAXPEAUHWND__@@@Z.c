/*
 * XREFs of ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x180352710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProjectionContext::SetTargetHWND(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  this[9].Ptr = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
