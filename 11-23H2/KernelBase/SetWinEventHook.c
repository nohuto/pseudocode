/*
 * XREFs of SetWinEventHook @ 0x1801A5020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWINEVENTHOOK __stdcall SetWinEventHook(
        DWORD eventMin,
        DWORD eventMax,
        HMODULE hmodWinEventProc,
        WINEVENTPROC pfnWinEventProc,
        DWORD idProcess,
        DWORD idThread,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
