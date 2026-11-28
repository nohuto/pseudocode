/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1C014DB04
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C014B324 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 344); result; result = *(_QWORD *)(a1 + 344) )
    TlShimPurgeLayerCache(a1, result);
  return result;
}
