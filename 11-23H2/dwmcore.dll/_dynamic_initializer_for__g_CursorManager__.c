/*
 * XREFs of _dynamic_initializer_for__g_CursorManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCursorManager@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_CursorManager__(CCursorManager *a1)
{
  CCursorManager::CCursorManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_CursorManager__);
}
