/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x180069674
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800695BC (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_IsExtCacheValid@@YAHXZ @ 0x180069934 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x18006A130 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800DC4E0 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // ecx
  unsigned int v1; // ebx
  CByteHashTable *v2; // rax
  int v3; // ecx

  v1 = 0;
  if ( !(unsigned int)_IsExtCacheValid() )
  {
    _FlushExtCacheExclusive(v0);
    v2 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v2 )
    {
      g_pExtCache = 0LL;
      return v1;
    }
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    g_pExtCache = v2;
    if ( (int)CByteHashTable::Create(v2, 0, 4u, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v3);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
  }
  if ( g_pExtCache )
    return 1;
  return v1;
}
