/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IppProcessAncillaryData @ 0x1C0084F28 (IppProcessAncillaryData.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 *     IppUpdateFlAddressList @ 0x1C009896C (IppUpdateFlAddressList.c)
 *     FlStatus @ 0x1C009C990 (FlStatus.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C0176574 (EQoSpReportUrlApplicationCollision.c)
 *     IppTraceReassemblyDrop @ 0x1C01A1004 (IppTraceReassemblyDrop.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B12E4 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C01B19AC (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B74B0 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 *     FltpInitializeInterface @ 0x1C01C1820 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01C1C20 (FltpUninitializeInterface.c)
 *     RssControlAddInterface @ 0x1C0247380 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1C0247578 (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C0252830 (RssControlSetGlobalConfig.c)
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C0253048 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02534D4 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C0253A80 (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02750C8 (RssRundown.c)
 *     RssUpdateAdapter @ 0x1C0277C6C (RssUpdateAdapter.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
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
