/*
 * XREFs of CcFlushCacheToLsn
 * Callers:
 *     <none>
 * Callees:
 *     CcFlushCachePriv
 */

void __fastcall CcFlushCacheToLsn(const void *a1, _QWORD *a2, __int128 *a3)
{
  CcFlushCachePriv(a1, 0LL, 0LL, a2, 0, a3, 0LL);
}
