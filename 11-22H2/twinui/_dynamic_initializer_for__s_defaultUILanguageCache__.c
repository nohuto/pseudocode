/*
 * XREFs of _dynamic_initializer_for__s_defaultUILanguageCache__ @ 0x180001DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDefaultUILangugageCache@@QEAA@XZ @ 0x1800918BC (--0CDefaultUILangugageCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__s_defaultUILanguageCache__(CDefaultUILangugageCache *a1)
{
  CDefaultUILangugageCache::CDefaultUILangugageCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_defaultUILanguageCache__);
}
