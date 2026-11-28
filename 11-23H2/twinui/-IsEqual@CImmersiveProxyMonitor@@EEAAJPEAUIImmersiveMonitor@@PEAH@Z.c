/*
 * XREFs of ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180111DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802DB710 (-IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqual(CImmersiveProxyMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a3) = CImmersiveProxyMonitor::IsEqualNoLock(this, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a3;
}
