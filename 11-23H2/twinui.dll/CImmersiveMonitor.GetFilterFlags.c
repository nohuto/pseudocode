/*
 * XREFs of ?GetFilterFlags@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 */

__int64 __fastcall CImmersiveMonitor::GetFilterFlags(CImmersiveMonitor *this, enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveMonitor::GetFilterFlagsNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
