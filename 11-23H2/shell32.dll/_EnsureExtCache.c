/*
 * XREFs of ?_EnsureExtCache@@YAHXZ
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FlushExtCacheExclusive@@YAXH@Z
 *     ?_IsExtCacheValid@@YAHXZ
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 */

__int64 _EnsureExtCache(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  CByteHashTable *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = 0;
  if ( !(unsigned int)_IsExtCacheValid() )
  {
    _FlushExtCacheExclusive(v1, v0);
    v4 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v4 )
    {
      g_pExtCache = 0LL;
      return v2;
    }
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    g_pExtCache = v4;
    if ( (int)CByteHashTable::Create(v4, 0, 4, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v6, v5);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
  }
  if ( g_pExtCache )
  {
    return 1;
  }
  return v2;
}
