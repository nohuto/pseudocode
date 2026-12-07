/*
 * XREFs of _dynamic_initializer_for__Contexts__
 * Callers:
 *     <none>
 * Callees:
 *     ??0ContextTable@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__Contexts__(ContextTable *a1)
{
  ContextTable::ContextTable(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Contexts__);
}
