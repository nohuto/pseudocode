/*
 * XREFs of ExitWindowsEx @ 0x1801A1530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ExitWindowsEx(UINT uFlags, DWORD dwReason)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
