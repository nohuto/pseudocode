/*
 * XREFs of ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqual(struct IUnknown *this, struct IUnknown *a2, int *a3)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a3) = CImmersiveProxyMonitor::IsEqualNoLock(this, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a3;
}
