/*
 * XREFs of GetDlgItemTextA @ 0x1801A2AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetDlgItemTextA(HWND hDlg, int nIDDlgItem, LPSTR lpString, int cchMax)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
