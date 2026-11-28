/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18008622C
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180002000 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     <none>
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  dword_180757548 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_180757540 = 0;
  xmmword_180757550 = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.DebugInfo = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.OwningThread = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.SpinCount = 0LL;
  xmmword_180757560 = 0LL;
  return result;
}
