/*
 * XREFs of PsGetCurrentThreadId
 * Callers:
 *     EtwpCovSampContextPruneModules
 *     PoShutdownBugCheck
 * Callees:
 *     <none>
 */

HANDLE PsGetCurrentThreadId(void)
{
  return *(HANDLE *)&KeGetCurrentThread()[1].CurrentRunTime;
}
