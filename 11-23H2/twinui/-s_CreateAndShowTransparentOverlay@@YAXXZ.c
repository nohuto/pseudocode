/*
 * XREFs of ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x1803770DC
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803764D0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     <none>
 */

void s_CreateAndShowTransparentOverlay(void)
{
  int SystemMetrics; // esi
  int v1; // edi
  int v2; // ebx
  int v3; // eax
  HWND WindowInBand; // rax
  HWND v5; // rbx
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  *(&WndClass.style + 1) = 0;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = (LPCWSTR)L"Shell_ShareOverlay";
  RegisterClassW(&WndClass);
  SystemMetrics = GetSystemMetrics(79);
  v1 = GetSystemMetrics(78);
  v2 = GetSystemMetrics(77);
  v3 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x200000LL,
                         L"Shell_ShareOverlay",
                         0LL,
                         0x80000000LL,
                         v3,
                         v2,
                         v1,
                         SystemMetrics,
                         0LL,
                         0LL,
                         &_ImageBase,
                         0LL,
                         14);
  v5 = WindowInBand;
  if ( WindowInBand )
  {
    if ( ShowWindow(WindowInBand, 5) )
      SetTimer(v5, 0x64uLL, 0x3E8u, 0LL);
  }
}
