/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C0163900
 * Callers:
 *     UdpSendMessages @ 0x1C0037510 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C009FE80 (InetInspectAncillaryData.c)
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0167B24 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 488) + 208LL) == 0 ? 0xC0000022 : 0;
}
