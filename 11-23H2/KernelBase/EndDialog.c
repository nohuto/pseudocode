/*
 * XREFs of EndDialog @ 0x1801A20D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EndDialog(HWND hDlg, INT_PTR nResult)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
