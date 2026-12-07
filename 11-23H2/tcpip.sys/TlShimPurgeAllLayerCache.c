/*
 * XREFs of TlShimPurgeAllLayerCache
 * Callers:
 *     WfpFreeTemporaryAleEndpoint
 * Callees:
 *     TlShimPurgeLayerCache
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 344); result; result = *(_QWORD *)(a1 + 344) )
  {
    TlShimPurgeLayerCache(a1, result);
  }
  return result;
}
