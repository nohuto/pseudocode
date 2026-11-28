/*
 * XREFs of _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180002000
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18008622C (--0CBrowserRegistryCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_BrowserRegistryCache__(CBrowserRegistryCache *a1)
{
  CBrowserRegistryCache::CBrowserRegistryCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_BrowserRegistryCache__);
}
