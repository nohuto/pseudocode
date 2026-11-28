/*
 * XREFs of _dynamic_atexit_destructor_for__g_csMdmCommonDllLock__ @ 0x1802DB260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_csMdmCommonDllLock__()
{
  DeleteCriticalSection(&g_csMdmCommonDllLock);
}
