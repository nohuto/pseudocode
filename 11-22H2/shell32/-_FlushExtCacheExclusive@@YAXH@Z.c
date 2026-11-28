/*
 * XREFs of ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180034D70
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x180033D80 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180060E2C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall _FlushExtCacheExclusive(__int64 a1, int a2)
{
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      operator delete(g_pExtCache, 0x28uLL);
    g_pExtCache = 0LL;
  }
}
