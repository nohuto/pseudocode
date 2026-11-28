/*
 * XREFs of ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18048B520
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z @ 0x1801C6BE0 (-Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800BC140 (Shell_NotifyIconW.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x18048B658 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18048B72C (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 */

__int64 __fastcall CUserNotification::_GetWindow(CUserNotification *this)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 3) )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CUserNotification::s_WndProc, 0LL, 0LL);
    *((_QWORD *)this + 3) = v3;
    if ( v3 )
    {
      Data.cbSize = 976;
      Data.hWnd = v3;
      Data.uID = 0;
      Data.uFlags = 1;
      Data.uCallbackMessage = 1124;
      memset_0(&Data.hIcon, 0, 0x3B0uLL);
      if ( Shell_NotifyIconW(0, &Data) )
      {
        Data.hWnd = (HWND)*((_QWORD *)this + 3);
        Data.cbSize = 976;
        Data.uID = 0;
        Data.uFlags = 1;
        Data.uCallbackMessage = 1124;
        memset_0(&Data.hIcon, 0, 0x3B0uLL);
        Data.uTimeout = 4;
        if ( Shell_NotifyIconW(4u, &Data) )
        {
          CUserNotification::_SyncIcon(this);
          CUserNotification::_SyncInfo(this);
          return v1;
        }
      }
      DestroyWindow(*((HWND *)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    return (unsigned int)-2147467259;
  }
  return v1;
}
