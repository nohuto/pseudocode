/*
 * XREFs of ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x18008E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x18008E5F0 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 */

__int64 __fastcall CSettingsFlow::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v2; // rbx

  v1 = this + 10;
  v2 = this;
  AcquireSRWLockExclusive(this + 10);
  LODWORD(v2) = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)&v2[-3]);
  ReleaseSRWLockExclusive(v1);
  return (unsigned int)v2;
}
