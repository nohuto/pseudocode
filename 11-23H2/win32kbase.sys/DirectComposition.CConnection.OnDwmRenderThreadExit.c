/*
 * XREFs of ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 * Callers:
 *     DCompositionThreadCallout
 * Callees:
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

void DirectComposition::CConnection::OnDwmRenderThreadExit(void)
{
  _ERESOURCE *v0; // rbx
  DirectComposition::CConnection *v1; // rbx

  DirectComposition::CConnection::s_pDwmRenderThread = 0LL;
  v0 = DirectComposition::CConnection::s_pSessionConnectionLock;
  if ( DirectComposition::CConnection::s_pSessionConnectionLock )
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v0, 1u);
    v1 = DirectComposition::CConnection::s_pSessionConnection;
    if ( DirectComposition::CConnection::s_pSessionConnection )
    {
      _InterlockedIncrement((volatile signed __int32 *)DirectComposition::CConnection::s_pSessionConnection);
    }
    ExReleaseResourceLite(DirectComposition::CConnection::s_pSessionConnectionLock);
    KeLeaveCriticalRegion();
    if ( v1 )
    {
      DirectComposition::CConnection::Disconnect(v1);
      DirectComposition::CConnection::Release(v1);
    }
  }
}
