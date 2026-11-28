/*
 * XREFs of DialogBoxIndirectParamW @ 0x1801A1DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INT_PTR __stdcall DialogBoxIndirectParamW(
        HINSTANCE hInstance,
        LPCDLGTEMPLATEW hDialogTemplate,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
