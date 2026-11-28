/*
 * XREFs of PplDestroyLookasideList @ 0x1C013E828
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     TcpStartTcbModule @ 0x1C00C48F0 (TcpStartTcbModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C00C4CC0 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00C4D9C (WfpAleInitializePeerManagement.c)
 *     InetStartPoolModule @ 0x1C00C4E70 (InetStartPoolModule.c)
 *     FlMemStart @ 0x1C00C4EE0 (FlMemStart.c)
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C5698 (WfpAleInitializeRemoteEndpointTracking.c)
 *     IppStartControlPoolManager @ 0x1C00C67E0 (IppStartControlPoolManager.c)
 *     TcpStartEndpointModule @ 0x1C00C6CB0 (TcpStartEndpointModule.c)
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
 *     InetStopPoolModule @ 0x1C013E7E0 (InetStopPoolModule.c)
 *     TcpStopInetModule @ 0x1C0145920 (TcpStopInetModule.c)
 *     TcpStopTcbModule @ 0x1C014B850 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C014C3E0 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C014F300 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0150570 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C01531B0 (TcpStopReassemblyModule.c)
 *     InetStopInspectionModule @ 0x1C015AFB0 (InetStopInspectionModule.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C015C788 (WfpDestroyPerProcessorLookasideList.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C01641CC (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01689A0 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C016B5DC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C01715CC (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C0172660 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C01728B0 (WfpAleUninitializeCredentialTable.c)
 *     IppStopProtocolManager @ 0x1C017DC50 (IppStopProtocolManager.c)
 *     IppCleanupRouteManager @ 0x1C0183970 (IppCleanupRouteManager.c)
 *     IppCleanupControlPoolManager @ 0x1C018ECF0 (IppCleanupControlPoolManager.c)
 *     FlMemStop @ 0x1C01BA8A0 (FlMemStop.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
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
