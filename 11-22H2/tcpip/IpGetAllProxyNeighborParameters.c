/*
 * XREFs of IpGetAllProxyNeighborParameters @ 0x1C01987F0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetExactProxyNeighbor @ 0x1C0198BCC (IppGetExactProxyNeighbor.c)
 *     IppGetFirstProxyNeighbor @ 0x1C0198C7C (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C0198CFC (IppGetNextProxyNeighbor.c)
 */

__int64 __fastcall IpGetAllProxyNeighborParameters(__int64 *a1)
{
  int v1; // edx
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r10
  int v5; // edx

  v1 = *((_DWORD *)a1 + 8);
  v2 = a1[2];
  v3 = a1[5];
  v4 = *a1;
  if ( !v1 )
    return IppGetExactProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
  v5 = v1 - 1;
  if ( !v5 )
    return IppGetFirstProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
  if ( v5 == 1 )
    return IppGetNextProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
  return 3221225485LL;
}
