/*
 * XREFs of DialogBoxParamA @ 0x180174560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT_PTR __stdcall DialogBoxParamA(
        HINSTANCE hInstance,
        LPCSTR lpTemplateName,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
