/*
 * XREFs of _dynamic_initializer_for__g_DDisplayManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDDisplayManager@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_DDisplayManager__(CDDisplayManager *a1)
{
  CDDisplayManager::CDDisplayManager(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_DDisplayManager__);
}
