/*
 * XREFs of _dynamic_initializer_for__g_clsidInfoCache__ @ 0x180003710
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCLSIDInfoCache@@QEAA@XZ @ 0x1800D1C50 (--0CCLSIDInfoCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_clsidInfoCache__(CCLSIDInfoCache *a1)
{
  CCLSIDInfoCache::CCLSIDInfoCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_clsidInfoCache__);
}
