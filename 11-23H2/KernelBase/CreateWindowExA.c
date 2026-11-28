/*
 * XREFs of CreateWindowExA @ 0x1801A1B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CreateWindowExA(
        DWORD dwExStyle,
        LPCSTR lpClassName,
        LPCSTR lpWindowName,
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
