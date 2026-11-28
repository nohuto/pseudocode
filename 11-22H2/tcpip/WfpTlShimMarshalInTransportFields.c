/*
 * XREFs of WfpTlShimMarshalInTransportFields @ 0x1C015DD34
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C025F5F0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C025F750 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C025FDA0 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C025FE80 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     TlShimMarshalInTransportFields @ 0x1C00AEE64 (TlShimMarshalInTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalInTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalInTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
