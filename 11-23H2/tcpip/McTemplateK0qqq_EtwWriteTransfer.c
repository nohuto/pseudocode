/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     IppProcessAncillaryData @ 0x1C00858C8 (IppProcessAncillaryData.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008CBF0 (FlpProcessIsolationConfiguration.c)
 *     IppUpdateFlAddressList @ 0x1C00990EC (IppUpdateFlAddressList.c)
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C0177234 (EQoSpReportUrlApplicationCollision.c)
 *     IppTraceReassemblyDrop @ 0x1C01A1D64 (IppTraceReassemblyDrop.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C01B285C (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01B8A90 (Ipv6pReceiveFragment.c)
 *     FltpInitializeInterface @ 0x1C01C26D0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01C2AD0 (FltpUninitializeInterface.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1C0248578 (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C0253830 (RssControlSetGlobalConfig.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C0254048 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02544D4 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02760C8 (RssRundown.c)
 *     RssUpdateAdapter @ 0x1C0278C6C (RssUpdateAdapter.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v8 = &v14;
  v10 = &a5;
  v12 = &a6;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
