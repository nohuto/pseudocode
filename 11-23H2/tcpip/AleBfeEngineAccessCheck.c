/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C0164570
 * Callers:
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C00A0600 (InetInspectAncillaryData.c)
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0168794 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 488) + 208LL) == 0 ? 0xC0000022 : 0;
}
