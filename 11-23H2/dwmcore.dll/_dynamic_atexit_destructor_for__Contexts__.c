/*
 * XREFs of _dynamic_atexit_destructor_for__Contexts__
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContextTable@@QEAA@XZ
 */

void dynamic_atexit_destructor_for__Contexts__()
{
  ContextTable::~ContextTable((ContextTable *)&Block);
}
