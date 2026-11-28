/*
 * XREFs of _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180003DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserRegistryCache@@QEAA@XZ @ 0x1800ADDF4 (--0CBrowserRegistryCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_BrowserRegistryCache__(CBrowserRegistryCache *a1)
{
  CBrowserRegistryCache::CBrowserRegistryCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_BrowserRegistryCache__);
}
