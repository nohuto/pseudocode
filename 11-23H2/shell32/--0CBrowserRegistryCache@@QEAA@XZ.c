/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18008E194
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180003DD0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     <none>
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  dword_1808265D8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_1808265D0 = 0;
  xmmword_1808265E0 = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.DebugInfo = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.OwningThread = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.SpinCount = 0LL;
  xmmword_1808265F0 = 0LL;
  return result;
}
