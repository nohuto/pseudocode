/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1C015D7E8
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C015BC24 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x1C00BC148 (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 344); result; result = *(_QWORD *)(a1 + 344) )
    TlShimPurgeLayerCache(a1, result);
  return result;
}
