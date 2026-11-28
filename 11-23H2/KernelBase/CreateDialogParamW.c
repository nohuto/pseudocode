/*
 * XREFs of CreateDialogParamW @ 0x1801A1A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CreateDialogParamW(
        HINSTANCE hInstance,
        LPCWSTR lpTemplateName,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
