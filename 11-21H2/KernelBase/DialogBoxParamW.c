/*
 * XREFs of DialogBoxParamW @ 0x180174590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT_PTR __stdcall DialogBoxParamW(
        HINSTANCE hInstance,
        LPCWSTR lpTemplateName,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
