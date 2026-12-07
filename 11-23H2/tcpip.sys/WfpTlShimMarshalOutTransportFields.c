/*
 * XREFs of WfpTlShimMarshalOutTransportFields
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 *     IPSecOutboundTunnelFilterCalloutClassifyV4
 *     IPSecOutboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     TlShimMarshalOutTransportFields
 */

__int64 __fastcall WfpTlShimMarshalOutTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalOutTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(__int64 **)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
