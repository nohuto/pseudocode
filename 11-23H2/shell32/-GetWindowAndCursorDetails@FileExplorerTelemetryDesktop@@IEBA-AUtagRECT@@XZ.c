/*
 * XREFs of ?GetWindowAndCursorDetails@FileExplorerTelemetryDesktop@@IEBA?AUtagRECT@@XZ @ 0x1801B2184
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180367E18 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

struct tagRECT *__fastcall FileExplorerTelemetryDesktop::GetWindowAndCursorDetails(
        FileExplorerTelemetryDesktop *this,
        struct tagRECT *__return_ptr retstr)
{
  HWND ForegroundWindow; // rdi
  struct tagRECT *result; // rax
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
    ForegroundWindow = GetDesktopWindow();
  GetCursorPos(&Point);
  ScreenToClient(ForegroundWindow, &Point);
  GetWindowRect(ForegroundWindow, retstr);
  result = retstr;
  retstr->right -= retstr->left;
  retstr->bottom -= retstr->top;
  *(tagPOINT *)&retstr->left = Point;
  return result;
}
