/*
 * XREFs of PplDestroyLookasideList
 * Callers:
 *     FlMemStart
 *     FlMemStop
 *     InetReleasePool
 *     InetStartInspectionModule
 *     InetStartPoolModule
 *     InetStopInspectionModule
 *     InetStopPoolModule
 *     IppCleanupControlPoolManager
 *     IppCleanupRouteManager
 *     IppStartControlPoolManager
 *     IppStopProtocolManager
 *     IPSecUnInitAllModules
 *     TcpStartEndpointModule
 *     TcpStartTcbModule
 *     TcpStopDeliveryModule
 *     TcpStopEndpointModule
 *     TcpStopInetModule
 *     TcpStopReassemblyModule
 *     TcpStopSynTcbModule
 *     TcpStopTcbModule
 *     WfpAleInitialize
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleUninitialize
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeCredentialTable
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializePeerTable
 *     WfpAleUninitializeProcessTable
 *     WfpDestroyPerProcessorLookasideList
 * Callees:
 *     <none>
 */

void __fastcall PplDestroyLookasideList(char *P, ULONG Tag)
{
  __int64 v4; // rbx
  _LOOKASIDE_LIST_EX *v5; // rsi

  if ( P )
  {
    v4 = *(_DWORD *)P - 1;
    if ( *(_DWORD *)P - 1 >= 0 )
    {
      v5 = (_LOOKASIDE_LIST_EX *)&P[128 * v4 + 64];
      do
      {
        if ( LOBYTE(v5[1].L.Depth) )
        {
          ExDeleteLookasideListEx(v5);
        }
        v5 = (_LOOKASIDE_LIST_EX *)((char *)v5 - 128);
        --v4;
      }
      while ( v4 >= 0 );
    }
    ExFreePoolWithTag(P, Tag);
  }
}
