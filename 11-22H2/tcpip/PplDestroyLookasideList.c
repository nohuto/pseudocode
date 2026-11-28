/*
 * XREFs of PplDestroyLookasideList @ 0x1C013DD08
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 *     TcpStartTcbModule @ 0x1C00C3FC0 (TcpStartTcbModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C00C4390 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00C446C (WfpAleInitializePeerManagement.c)
 *     InetStartPoolModule @ 0x1C00C4540 (InetStartPoolModule.c)
 *     FlMemStart @ 0x1C00C45B0 (FlMemStart.c)
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C4D68 (WfpAleInitializeRemoteEndpointTracking.c)
 *     IppStartControlPoolManager @ 0x1C00C5EB0 (IppStartControlPoolManager.c)
 *     TcpStartEndpointModule @ 0x1C00C6380 (TcpStartEndpointModule.c)
 *     InetReleasePool @ 0x1C013DC88 (InetReleasePool.c)
 *     InetStopPoolModule @ 0x1C013DCC0 (InetStopPoolModule.c)
 *     TcpStopInetModule @ 0x1C0144E00 (TcpStopInetModule.c)
 *     TcpStopTcbModule @ 0x1C014AD30 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C014BD00 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C014EC20 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C014FE90 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C0152A30 (TcpStopReassemblyModule.c)
 *     InetStopInspectionModule @ 0x1C015A3F0 (InetStopInspectionModule.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C015BBC8 (WfpDestroyPerProcessorLookasideList.c)
 *     WfpAleUninitialize @ 0x1C0162FBC (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C016355C (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0167D30 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C016A96C (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C017095C (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C01719F0 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C0171C40 (WfpAleUninitializeCredentialTable.c)
 *     IppStopProtocolManager @ 0x1C017CF90 (IppStopProtocolManager.c)
 *     IppCleanupRouteManager @ 0x1C0182C30 (IppCleanupRouteManager.c)
 *     IppCleanupControlPoolManager @ 0x1C018DF90 (IppCleanupControlPoolManager.c)
 *     FlMemStop @ 0x1C01B99F0 (FlMemStop.c)
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 * Callees:
 *     <none>
 */

void __fastcall PplDestroyLookasideList(char *P, ULONG Tag)
{
  __int64 v4; // rbx
  struct _LOOKASIDE_LIST_EX *v5; // rsi

  if ( P )
  {
    v4 = *(_DWORD *)P - 1;
    if ( *(_DWORD *)P - 1 >= 0 )
    {
      v5 = (struct _LOOKASIDE_LIST_EX *)&P[128 * v4 + 64];
      do
      {
        if ( LOBYTE(v5[1].L.Depth) )
          ExDeleteLookasideListEx(v5);
        v5 = (struct _LOOKASIDE_LIST_EX *)((char *)v5 - 128);
        --v4;
      }
      while ( v4 >= 0 );
    }
    ExFreePoolWithTag(P, Tag);
  }
}
