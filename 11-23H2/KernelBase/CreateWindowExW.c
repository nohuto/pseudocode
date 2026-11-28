/*
 * XREFs of CreateWindowExW @ 0x1801A1B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CreateWindowExW(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
