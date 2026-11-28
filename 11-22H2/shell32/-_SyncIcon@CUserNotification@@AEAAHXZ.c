/*
 * XREFs of ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x18048B658
 * Callers:
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x18048B470 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18048B520 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x1800BC140 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall CUserNotification::_SyncIcon(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  HICON IconW; // rax
  char *v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 6;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    IconW = (HICON)*((_QWORD *)this + 4);
    if ( !IconW )
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    v5 = (char *)*((_QWORD *)this + 14);
    Data.hIcon = IconW;
    if ( v5 )
    {
      StringCchCopyW((char *)Data.szTip, 128LL, v5);
      Data.uFlags |= 0x80u;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
