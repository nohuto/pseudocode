/*
 * XREFs of ?GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ @ 0x1800920E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall CLayoutManager::GetBandWorkAreaCount(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID Ptr; // rbx

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[7].Ptr;
  ReleaseSRWLockShared(v1);
  return Ptr;
}
