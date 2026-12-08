/*
 * XREFs of ?_RegisterWindowClass@CLauncherTipContextMenu@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherTipContextMenu@@QEAAJXZ
 * Callees:
 *     memset_0
 */

void __fastcall CLauncherTipContextMenu::_RegisterWindowClass(CLauncherTipContextMenu *this)
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset_0(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.lpfnWndProc = (WNDPROC)CWRLImpWndProc<CLauncherTipContextMenu>::s_WndProcBase;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(5);
  v2.cbWndExtra = 8;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = L"LauncherTipWnd";
  RegisterClassExW(&v2);
}
