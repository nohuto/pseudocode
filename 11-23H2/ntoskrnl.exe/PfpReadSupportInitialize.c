/*
 * XREFs of PfpReadSupportInitialize
 * Callers:
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 * Callees:
 *     PfpOpenHandleInitialize
 */

__int64 __fastcall PfpReadSupportInitialize(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return PfpOpenHandleInitialize((_QWORD *)(a1 + 8));
}
