/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1C015E3A8
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C015C7E4 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x1C00BCA78 (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 344); result; result = *(_QWORD *)(a1 + 344) )
    TlShimPurgeLayerCache(a1, result);
  return result;
}
