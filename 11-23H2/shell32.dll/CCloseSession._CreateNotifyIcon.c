/*
 * XREFs of ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ
 * Callees:
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

BOOL __fastcall CCloseSession::_CreateNotifyIcon(HICON *this, HWND a2)
{
  HICON *v2; // rbx
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  v2 = this + 1;
  GetStockIcon(SIID_DRIVECD, 0x100u, this + 1);
  memset_0(&Data, 0, sizeof(Data));
  Data.hIcon = *v2;
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 23;
  Data.uCallbackMessage = 1125;
  LoadStringW(g_hinst, 0xC3C9u, Data.szTip, 128);
  StringCchCopyW((char *)Data.szInfo, 256LL, (char *)Data.szTip);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CAu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  return Shell_NotifyIconW(0, &Data);
}
