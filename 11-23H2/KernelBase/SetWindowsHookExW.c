/*
 * XREFs of SetWindowsHookExW @ 0x1801A52C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HHOOK __stdcall SetWindowsHookExW(int idHook, HOOKPROC lpfn, HINSTANCE hmod, DWORD dwThreadId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
