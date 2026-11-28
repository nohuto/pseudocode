/*
 * XREFs of IppFindIpsClientInServiceChain @ 0x1C00E0434
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E0452 (IppIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C0194A20 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0194FE0 (IpIpsProviderSetInterfaceContext.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C01977A4 (IppRemoveIpsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindIpsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
