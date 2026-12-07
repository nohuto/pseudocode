/*
 * XREFs of ?_FlushExtCacheExclusive@@YAXH@Z
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z
 */

void __fastcall _FlushExtCacheExclusive(__int64 a1, __int64 a2)
{
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
    {
      operator delete(g_pExtCache);
    }
    g_pExtCache = 0LL;
  }
}
