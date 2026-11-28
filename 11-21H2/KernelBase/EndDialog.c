/*
 * XREFs of EndDialog @ 0x180174860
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
