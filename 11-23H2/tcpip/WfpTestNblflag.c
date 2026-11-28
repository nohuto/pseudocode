/*
 * XREFs of WfpTestNblflag @ 0x1C00DCA08
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C026042C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTestNblflag(__int64 a1)
{
  __int64 result; // rax

  result = WfpNblInfoGet(a1);
  if ( result )
    return *(_DWORD *)(result + 4) & 1;
  return result;
}
