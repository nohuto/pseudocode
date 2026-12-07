/*
 * XREFs of _dynamic_initializer_for__g_ResourceCacheIndexManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMILResourceCacheIndexManager@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_ResourceCacheIndexManager__(CMILResourceCacheIndexManager *a1)
{
  CMILResourceCacheIndexManager::CMILResourceCacheIndexManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ResourceCacheIndexManager__);
}
