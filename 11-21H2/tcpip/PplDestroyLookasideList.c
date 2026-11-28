/*
 * XREFs of PplDestroyLookasideList @ 0x1C012A2C8
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 *     IppStartControlPoolManager @ 0x1C00B7950 (IppStartControlPoolManager.c)
 *     TcpStartTcbModule @ 0x1C00B7E30 (TcpStartTcbModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B879C (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B8870 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00B893C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B9020 (WfpAleInitializeRemoteEndpointTracking.c)
 *     FlMemStart @ 0x1C00B9130 (FlMemStart.c)
 *     InetStartPoolModule @ 0x1C00B9200 (InetStartPoolModule.c)
 *     TcpStartEndpointModule @ 0x1C00C2240 (TcpStartEndpointModule.c)
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 *     InetStopPoolModule @ 0x1C012A280 (InetStopPoolModule.c)
 *     TcpStopInetModule @ 0x1C0133550 (TcpStopInetModule.c)
 *     TcpStopTcbModule @ 0x1C0138D10 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C013B2A0 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C013F1B0 (TcpStopSynTcbModule.c)
 *     TcpStopReassemblyModule @ 0x1C01406D0 (TcpStopReassemblyModule.c)
 *     TcpStopEndpointModule @ 0x1C0142D90 (TcpStopEndpointModule.c)
 *     InetStopInspectionModule @ 0x1C014802C (InetStopInspectionModule.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C014B2C8 (WfpDestroyPerProcessorLookasideList.c)
 *     WfpAleUninitialize @ 0x1C0153F7C (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0154728 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01596BC (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C015C514 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C01625FC (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C016336C (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C01635F4 (WfpAleUninitializeCredentialTable.c)
 *     IppStopProtocolManager @ 0x1C016F7E0 (IppStopProtocolManager.c)
 *     IppCleanupRouteManager @ 0x1C0174E30 (IppCleanupRouteManager.c)
 *     IppCleanupControlPoolManager @ 0x1C01803C0 (IppCleanupControlPoolManager.c)
 *     FlMemStop @ 0x1C01AF0D0 (FlMemStop.c)
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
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
