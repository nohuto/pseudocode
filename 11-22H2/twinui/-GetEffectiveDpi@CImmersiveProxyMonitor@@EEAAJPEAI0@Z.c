/*
 * XREFs of ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1802DB370
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x180112370 (-GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpi(
        CImmersiveProxyMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a3) = CImmersiveProxyMonitor::GetEffectiveDpiNoLock(this, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a3;
}
