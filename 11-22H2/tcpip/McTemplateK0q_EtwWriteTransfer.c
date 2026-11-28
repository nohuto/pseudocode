/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     UdpPortPoolReferenceFunction @ 0x1C007B940 (UdpPortPoolReferenceFunction.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00A1FD0 (IppValidateSettingsOnReconnectWorker.c)
 *     TcpPortPoolReferenceFunction @ 0x1C00A8CD0 (TcpPortPoolReferenceFunction.c)
 *     UdpStartInetModule @ 0x1C00C67F0 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C00CDB40 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00CEEA0 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00CF330 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C00D0080 (UdpStartQoSClientModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C0176304 (EQoSpProcessPolicyChange.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C018CFD0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C018D7C0 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01B2730 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C01B89C0 (Ipv6pValidateRoutingHeaderForSend.c)
 *     RssQueryPortRssInfo @ 0x1C0247578 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C024C5C0 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C024C628 (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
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
