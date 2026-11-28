/*
 * XREFs of SetProcessWorkingSetSize @ 0x1800AB800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetProcessWorkingSetSize(
        HANDLE hProcess,
        SIZE_T dwMinimumWorkingSetSize,
        SIZE_T dwMaximumWorkingSetSize)
{
  return SetProcessWorkingSetSizeEx(hProcess, dwMinimumWorkingSetSize, dwMaximumWorkingSetSize, 0);
}
