/*
 * XREFs of ?IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1801123C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802DBB50 (-IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsConnected(CImmersiveProxyMonitor *this, int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::IsConnectedNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
