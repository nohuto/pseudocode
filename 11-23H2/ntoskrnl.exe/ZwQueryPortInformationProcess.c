/*
 * XREFs of ZwQueryPortInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

LOGICAL ZwQueryPortInformationProcess(void)
{
  LOGICAL result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
