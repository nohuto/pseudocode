/*
 * XREFs of IpGetAllProxyNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppGetExactProxyNeighbor
 *     IppGetFirstProxyNeighbor
 *     IppGetNextProxyNeighbor
 */

__int64 __fastcall IpGetAllProxyNeighborParameters(__int64 *a1)
{
  int v1; // edx
  __int64 *v2; // r9
  _BYTE *v3; // r8
  __int64 v4; // r10
  int v5; // edx

  v1 = *((_DWORD *)a1 + 8);
  v2 = (__int64 *)a1[2];
  v3 = (_BYTE *)a1[5];
  v4 = *a1;
  if ( !v1 )
  {
    return IppGetExactProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
  }
  v5 = v1 - 1;
  if ( !v5 )
  {
    return IppGetFirstProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
  }
  if ( v5 == 1 )
  {
    return IppGetNextProxyNeighbor(*(_QWORD *)(v4 + 32), v2, v3);
  }
  return 3221225485LL;
}
