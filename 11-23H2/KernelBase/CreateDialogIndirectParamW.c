/*
 * XREFs of CreateDialogIndirectParamW @ 0x1801A1A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CreateDialogIndirectParamW(
        HINSTANCE hInstance,
        LPCDLGTEMPLATEW lpTemplate,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
