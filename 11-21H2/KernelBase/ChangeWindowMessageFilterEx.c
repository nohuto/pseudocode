/*
 * XREFs of ChangeWindowMessageFilterEx @ 0x180173D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ChangeWindowMessageFilterEx(
        HWND hwnd,
        UINT message,
        DWORD action,
        PCHANGEFILTERSTRUCT pChangeFilterStruct)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
