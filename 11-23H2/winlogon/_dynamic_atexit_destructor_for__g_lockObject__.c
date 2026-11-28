/*
 * XREFs of _dynamic_atexit_destructor_for__g_lockObject__ @ 0x14005A550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_lockObject__()
{
  RtlDeleteResource(&g_lockObject);
}
