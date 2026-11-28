/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x18001CF50
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x18001CE98 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_IsExtCacheValid@@YAHXZ @ 0x18001D230 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x18001E2F4 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180061810 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // ecx
  unsigned int v1; // ebx
  CByteHashTable *v3; // rax
  int v4; // ecx

  v1 = 0;
  if ( !(unsigned int)_IsExtCacheValid() )
  {
    _FlushExtCacheExclusive(v0);
    v3 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v3 )
    {
      g_pExtCache = 0LL;
      return v1;
    }
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    g_pExtCache = v3;
    if ( CByteHashTable::Create(v3, 0, 4u, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v4);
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
