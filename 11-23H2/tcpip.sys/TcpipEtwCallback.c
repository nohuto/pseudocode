/*
 * XREFs of TcpipEtwCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     CleanupFilterData
 *     FlpInterfaceRundown
 *     IppInterfaceRundown
 *     IppProtocolNeighborRundown
 *     IppProtocolRouteRundown
 *     McTemplateK0dd_EtwWriteTransfer
 *     PrepareAndStoreFilterData
 *     RssRundown
 *     TcpAfRundown
 *     TcpConnectionRundown
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, char **a6, REGHANDLE *a7)
{
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // [rsp+20h] [rbp-18h]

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
      {
        PrepareAndStoreFilterData(a6);
      }
      else
      {
        CleanupFilterData();
      }
      TcpAfRundown();
      TcpConnectionRundown();
      IppInterfaceRundown();
      FlpInterfaceRundown();
      if ( IpModuleStatus == 127 )
      {
        if ( (_BYTE)Ipv4Global )
        {
          IppProtocolRouteRundown((__int64)&Ipv4Global);
        }
        if ( (_BYTE)Ipv6Global )
        {
          IppProtocolRouteRundown((__int64)&Ipv6Global);
        }
        if ( IpModuleStatus == 127 )
        {
          if ( (_BYTE)Ipv4Global )
          {
            IppProtocolNeighborRundown((__int64)&Ipv4Global);
          }
          if ( (_BYTE)Ipv6Global )
          {
            IppProtocolNeighborRundown((__int64)&Ipv6Global);
          }
        }
      }
      RssRundown();
      if ( unk_1C0222701 < 0 )
      {
        LODWORD(v12) = UroDisabledMask;
        McTemplateK0dd_EtwWriteTransfer(v9, v8, v10, TcpipGlobalRscDisabledMask, v12);
      }
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
