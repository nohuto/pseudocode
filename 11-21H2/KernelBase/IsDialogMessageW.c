/*
 * XREFs of IsDialogMessageW @ 0x1801763C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsDialogMessageW(HWND hDlg, LPMSG lpMsg)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
