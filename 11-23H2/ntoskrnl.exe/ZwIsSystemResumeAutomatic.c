/*
 * XREFs of ZwIsSystemResumeAutomatic
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

BOOLEAN ZwIsSystemResumeAutomatic(void)
{
  BOOLEAN result; // al

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
