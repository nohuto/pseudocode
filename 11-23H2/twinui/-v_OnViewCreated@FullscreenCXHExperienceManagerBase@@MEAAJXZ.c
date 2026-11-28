/*
 * XREFs of ?v_OnViewCreated@FullscreenCXHExperienceManagerBase@@MEAAJXZ @ 0x1802EE560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::v_OnViewCreated(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  LOBYTE(this[23].Ptr) = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return 0LL;
}
