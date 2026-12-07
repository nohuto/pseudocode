/*
 * XREFs of _dynamic_initializer_for__g_DisplayManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDisplayManager@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_DisplayManager__(CDisplayManager *a1)
{
  CDisplayManager::CDisplayManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DisplayManager__);
}
