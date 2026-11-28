/*
 * XREFs of WfpTestNblflag @ 0x1C012A218
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTestNblflag(__int64 a1)
{
  int *v1; // rax
  int v2; // ecx
  __int64 result; // rax

  v1 = (int *)WfpNblInfoGet(a1);
  if ( !v1 )
    return 0LL;
  v2 = *v1;
  result = 1LL;
  if ( (v2 & 1) == 0 )
    return 0LL;
  return result;
}
