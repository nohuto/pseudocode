/*
 * XREFs of CreateDialogIndirectParamW @ 0x1801741A0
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
