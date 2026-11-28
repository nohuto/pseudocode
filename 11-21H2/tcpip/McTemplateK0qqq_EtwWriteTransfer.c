/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     IppUpdateFlAddressList @ 0x1C0097D58 (IppUpdateFlAddressList.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 *     IppProcessAncillaryData @ 0x1C00AADF4 (IppProcessAncillaryData.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C016864C (EQoSpReportUrlApplicationCollision.c)
 *     IppTraceReassemblyDrop @ 0x1C0193EC0 (IppTraceReassemblyDrop.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C01A52EC (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC860 (Ipv6pReceiveFragment.c)
 *     FltpInitializeInterface @ 0x1C01B6DE0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01B71E0 (FltpUninitializeInterface.c)
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1C023D8FC (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C0248650 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02490B0 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C0249660 (RssRefreshPortPresence.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0249C3C (RssUpdateAdapterProcessorInfo.c)
 *     RssUpdateAdapter @ 0x1C026B93C (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C026BD58 (RssRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
