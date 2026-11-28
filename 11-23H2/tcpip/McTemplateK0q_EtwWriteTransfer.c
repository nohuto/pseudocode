/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x1C013C408
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006F818 (IppParseAncillaryDataForSourceAndInterface.c)
 *     UdpPortPoolReferenceFunction @ 0x1C007C2E0 (UdpPortPoolReferenceFunction.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00A2750 (IppValidateSettingsOnReconnectWorker.c)
 *     TcpPortPoolReferenceFunction @ 0x1C00A9550 (TcpPortPoolReferenceFunction.c)
 *     UdpStartInetModule @ 0x1C00C7120 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C00CE470 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00CF7D0 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00CFC60 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C00D09B0 (UdpStartQoSClientModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C0176FC4 (EQoSpProcessPolicyChange.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C018DD30 (IpNlpFilterIndicationBySessionInformation.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C018E520 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01B35E0 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C01B9870 (Ipv6pValidateRoutingHeaderForSend.c)
 *     RssQueryPortRssInfo @ 0x1C0248578 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C024D5C0 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C024D628 (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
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
