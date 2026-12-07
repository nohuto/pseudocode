/*
 * XREFs of DifIsPluginRunningWithoutReboot
 * Callers:
 *     IopLoadUnloadDriver
 *     VfMiscPluginEntry
 * Callees:
 *     <none>
 */

char DifIsPluginRunningWithoutReboot()
{
  return DifIsVolatileMode;
}
