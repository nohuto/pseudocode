/*
 * XREFs of SendMessageCallbackW @ 0x180177040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SendMessageCallbackW(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam,
        SENDASYNCPROC lpResultCallBack,
        ULONG_PTR dwData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
