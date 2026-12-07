/*
 * XREFs of PsGetThreadId
 * Callers:
 *     PfpScenCtxServiceThreadSet
 *     PfSnBeginTrace
 *     PsOpenThread
 * Callees:
 *     <none>
 */

HANDLE __stdcall PsGetThreadId(PETHREAD Thread)
{
  return *(HANDLE *)&Thread[1].CurrentRunTime;
}
