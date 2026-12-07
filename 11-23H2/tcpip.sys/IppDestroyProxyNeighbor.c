/*
 * XREFs of IppDestroyProxyNeighbor
 * Callers:
 *     IpSetAllProxyNeighborParameters
 * Callees:
 *     IppFindProxyNeighbor
 */

__int64 __fastcall IppDestroyProxyNeighbor(__int64 **a1, void *a2)
{
  __int64 **ProxyNeighbor; // rax
  __int64 *v4; // rdx
  __int64 ***v5; // rcx

  ProxyNeighbor = IppFindProxyNeighbor(a1, a2, 1);
  if ( !ProxyNeighbor )
  {
    return 3221226021LL;
  }
  v4 = *ProxyNeighbor;
  if ( (__int64 **)(*ProxyNeighbor)[1] != ProxyNeighbor || (v5 = (__int64 ***)ProxyNeighbor[1], *v5 != ProxyNeighbor) )
  {
    __fastfail(3u);
  }
  *v5 = (__int64 **)v4;
  v4[1] = (__int64)v5;
  ExFreePoolWithTag(ProxyNeighbor, 0);
  return 0LL;
}
