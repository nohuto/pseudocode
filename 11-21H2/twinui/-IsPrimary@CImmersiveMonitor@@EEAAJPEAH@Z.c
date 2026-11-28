/*
 * XREFs of ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18000BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18000BE60 (-IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::IsPrimary(CImmersiveMonitor *this, int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveMonitor::IsPrimaryNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
