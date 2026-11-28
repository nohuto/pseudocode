/*
 * XREFs of WfpTestNblflag @ 0x1C00DBCC8
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C025F42C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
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
