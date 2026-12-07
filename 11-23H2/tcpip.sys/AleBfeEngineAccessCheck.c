/*
 * XREFs of AleBfeEngineAccessCheck
 * Callers:
 *     InetInspectAncillaryData
 *     UdpSendMessages
 *     WfpAleProcessSocketOption
 *     WfpAleSecondaryAppMetaDataSoAccessCheck
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 488) + 208LL) == 0 ? 0xC0000022 : 0;
}
