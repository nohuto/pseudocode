/*
 * XREFs of HalpInterruptDeferredErrorService
 * Callers:
 *     <none>
 * Callees:
 *     HalpCmciHandler
 */

char HalpInterruptDeferredErrorService()
{
  HalpCmciHandler();
  return 1;
}
