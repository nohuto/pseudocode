/*
 * XREFs of ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z @ 0x1801C7050
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z @ 0x1801C7030 (-Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18048AC30 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 */

__int64 __fastcall CUserNotification::Show(
        CUserNotification *this,
        struct IQueryContinue *a2,
        UINT a3,
        struct IUserNotificationCallback *a4)
{
  int Window; // esi
  HWND *v9; // rdi
  HWND v10; // rcx
  bool v11; // zf
  MSG Msg; // [rsp+20h] [rbp-58h] BYREF

  Window = CUserNotification::_GetWindow((CUserNotification *)((char *)this - 8));
  if ( Window >= 0 )
  {
    v9 = (HWND *)((char *)this + 16);
    if ( a2 )
    {
      v10 = *v9;
      *((_QWORD *)this + 7) = a2;
      if ( a3 <= 0x64 )
        a3 = 500;
      *((_DWORD *)this + 12) = a3;
      SetTimer(v10, 3uLL, a3, 0LL);
    }
    v11 = *((_QWORD *)this + 11) == 0LL;
    *((_QWORD *)this + 8) = a4;
    if ( v11 && !*((_QWORD *)this + 12) )
      SetTimer(*v9, 4uLL, *((_DWORD *)this + 8), 0LL);
    *((_DWORD *)this + 19) = 1;
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    *((_DWORD *)this + 19) = 0;
    Window = *((_DWORD *)this + 11);
    if ( a2 )
    {
      KillTimer(*v9, 3uLL);
      *((_QWORD *)this + 7) = 0LL;
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  return (unsigned int)Window;
}
