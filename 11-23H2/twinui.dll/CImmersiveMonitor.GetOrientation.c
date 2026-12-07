/*
 * XREFs of ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z
 */

__int64 __fastcall CImmersiveMonitor::GetOrientation(CImmersiveMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
