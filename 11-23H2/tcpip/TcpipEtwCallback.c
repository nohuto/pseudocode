/*
 * XREFs of TcpipEtwCallback @ 0x1C00CABAC
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00CAAC0 (McGenControlCallbackV2.c)
 * Callees:
 *     IppInterfaceRundown @ 0x1C00CAC50 (IppInterfaceRundown.c)
 *     TcpAfRundown @ 0x1C00CACC4 (TcpAfRundown.c)
 *     CleanupFilterData @ 0x1C00CAD30 (CleanupFilterData.c)
 *     TcpConnectionRundown @ 0x1C00CADA4 (TcpConnectionRundown.c)
 *     FlpInterfaceRundown @ 0x1C00CAE68 (FlpInterfaceRundown.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x1C013C7F4 (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x1C013C874 (PrepareAndStoreFilterData.c)
 *     IppProtocolNeighborRundown @ 0x1C0182008 (IppProtocolNeighborRundown.c)
 *     IppProtocolRouteRundown @ 0x1C0186034 (IppProtocolRouteRundown.c)
 *     RssRundown @ 0x1C02760C8 (RssRundown.c)
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, REGHANDLE *a7)
{
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( a2 )
  {
    v7 = a2 - 1;
    if ( (!v7 || v7 == 1) && a7 == MICROSOFT_TCPIP_PROVIDER_Context )
    {
      if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
      {
        KeInitializeSpinLock(&FilterLock);
        dword_1C0222678 = 0;
      }
      if ( a6 )
        PrepareAndStoreFilterData();
      else
        CleanupFilterData();
      TcpAfRundown();
      TcpConnectionRundown();
      IppInterfaceRundown();
      FlpInterfaceRundown();
      if ( IpModuleStatus == 127 )
      {
        if ( (_BYTE)Ipv4Global )
          IppProtocolRouteRundown(&Ipv4Global);
        if ( (_BYTE)Ipv6Global )
          IppProtocolRouteRundown(&Ipv6Global);
        if ( IpModuleStatus == 127 )
        {
          if ( (_BYTE)Ipv4Global )
            IppProtocolNeighborRundown(&Ipv4Global);
          if ( (_BYTE)Ipv6Global )
            IppProtocolNeighborRundown(&Ipv6Global);
        }
      }
      RssRundown();
      if ( byte_1C0222701 < 0 )
        McTemplateK0dd_EtwWriteTransfer(v9, v8, v10, (unsigned int)TcpipGlobalRscDisabledMask, UroDisabledMask);
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
