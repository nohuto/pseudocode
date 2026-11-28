/*
 * XREFs of TcpipEtwCallback @ 0x1C00CA27C
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00CA190 (McGenControlCallbackV2.c)
 * Callees:
 *     IppInterfaceRundown @ 0x1C00CA320 (IppInterfaceRundown.c)
 *     TcpAfRundown @ 0x1C00CA394 (TcpAfRundown.c)
 *     CleanupFilterData @ 0x1C00CA400 (CleanupFilterData.c)
 *     TcpConnectionRundown @ 0x1C00CA474 (TcpConnectionRundown.c)
 *     FlpInterfaceRundown @ 0x1C00CA538 (FlpInterfaceRundown.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x1C013BCD4 (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x1C013BD54 (PrepareAndStoreFilterData.c)
 *     IppProtocolNeighborRundown @ 0x1C01812C8 (IppProtocolNeighborRundown.c)
 *     IppProtocolRouteRundown @ 0x1C01852D4 (IppProtocolRouteRundown.c)
 *     RssRundown @ 0x1C02750C8 (RssRundown.c)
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
        dword_1C02216B8 = 0;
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
      if ( byte_1C0221741 < 0 )
        McTemplateK0dd_EtwWriteTransfer(v9, v8, v10, (unsigned int)TcpipGlobalRscDisabledMask, UroDisabledMask);
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
