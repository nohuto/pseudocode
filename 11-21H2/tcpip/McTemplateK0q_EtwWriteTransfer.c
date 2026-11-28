/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x1C014437C
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C008D988 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00A9740 (IppValidateSettingsOnReconnectWorker.c)
 *     UdpStartInetModule @ 0x1C00BBBB0 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C00C1A90 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00C3110 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00C34D0 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C00C4370 (UdpStartQoSClientModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C01683DC (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C017FBD0 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01A60C0 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C01AD950 (Ipv6pValidateRoutingHeaderForSend.c)
 *     RssQueryPortRssInfo @ 0x1C023D8FC (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C0242490 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C02424F0 (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0q_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
