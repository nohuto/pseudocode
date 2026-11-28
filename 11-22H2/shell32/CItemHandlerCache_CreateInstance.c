/*
 * XREFs of CItemHandlerCache_CreateInstance @ 0x1804BC960
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemHandlerCache@@QEAA@XZ @ 0x1804BABA0 (--0CItemHandlerCache@@QEAA@XZ.c)
 */

HRESULT __fastcall CItemHandlerCache_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CItemHandlerCache *v4; // rcx
  CItemHandlerCache *v6; // rax

  *a3 = 0LL;
  v4 = g_pItemHandlerCache;
  if ( g_pItemHandlerCache )
    return QISearch(v4, &`CItemHandlerCache::QueryInterface'::`2'::qit, a2, a3);
  AcquireSRWLockExclusive(&g_srwItemHandlerCacheLock);
  if ( !g_pItemHandlerCache )
  {
    v6 = (CItemHandlerCache *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v6 = CItemHandlerCache::CItemHandlerCache(v6);
    g_pItemHandlerCache = v6;
  }
  ReleaseSRWLockExclusive(&g_srwItemHandlerCacheLock);
  v4 = g_pItemHandlerCache;
  if ( g_pItemHandlerCache )
    return QISearch(v4, &`CItemHandlerCache::QueryInterface'::`2'::qit, a2, a3);
  else
    return -2147024882;
}
