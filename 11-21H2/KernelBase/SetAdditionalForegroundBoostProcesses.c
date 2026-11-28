/*
 * XREFs of SetAdditionalForegroundBoostProcesses @ 0x1800C5E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl SetAdditionalForegroundBoostProcesses(
        HWND topLevelWindow,
        DWORD processHandleCount,
        HANDLE *processHandleArray)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
