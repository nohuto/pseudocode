/*
 * XREFs of ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801C6D26
 * Callers:
 *     ?s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801C7070 (-s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800BC140 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18048B72C (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_Timeout@CUserNotification@@AEAAXXZ @ 0x18048B80C (-_Timeout@CUserNotification@@AEAAXXZ.c)
 */

LRESULT __fastcall CUserNotification::_WndProc(CUserNotification *this, UINT a2, UINT_PTR a3, LPARAM a4)
{
  __int64 v4; // rdi
  int v8; // eax
  int v9; // ecx
  IUnknown *v10; // rcx
  int v11; // r14d
  int v12; // eax
  int v13; // eax
  UINT_PTR v14; // rdx
  UINT v15; // r8d
  int v16; // esi
  int v17; // esi
  int v18; // esi
  __int64 v19; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-408h] BYREF
  tagPOINT Point; // [rsp+3F0h] [rbp-38h] BYREF

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x11u:
      *((_DWORD *)this + 13) = -2147023673;
      PostMessageW(*((HWND *)this + 3), 0x113u, 2uLL, 0LL);
      return 1LL;
    case 0x82u:
      SetWindowLongPtrW(*((HWND *)this + 3), 0, 0LL);
      *((_QWORD *)this + 3) = 0LL;
      if ( *((_DWORD *)this + 21) )
        PostQuitMessage(0);
      return v4;
    case 0x113u:
      KillTimer(*((HWND *)this + 3), a3);
      if ( a3 > 4 )
        return v4;
      v16 = a3 - 1;
      if ( !v16 )
      {
        CUserNotification::_SyncInfo(this);
        return v4;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        Data.hWnd = (HWND)*((_QWORD *)this + 3);
        Data.cbSize = 976;
        memset_0(&Data.uID, 0, 0x3C0uLL);
        Shell_NotifyIconW(2u, &Data);
        DestroyWindow(*((HWND *)this + 3));
        return v4;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        if ( *((_DWORD *)this + 20)
          || (v19 = *((_QWORD *)this + 8)) != 0
          && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) )
        {
          v15 = *((_DWORD *)this + 14);
          v14 = 3LL;
          goto LABEL_30;
        }
        *((_DWORD *)this + 13) = 1;
LABEL_29:
        v14 = 2LL;
        v15 = 250;
LABEL_30:
        SetTimer(*((HWND *)this + 3), v14, v15, 0LL);
        return v4;
      }
      if ( v18 != 1 )
        return v4;
LABEL_36:
      CUserNotification::_Timeout(this);
      return v4;
  }
  if ( a2 != 1124 )
    return DefWindowProcW(*((HWND *)this + 3), a2, a3, a4);
  if ( a4 < 123 || a4 > 1029 )
    return v4;
  switch ( (_DWORD)a4 )
  {
    case 0x7B:
    case 0x202:
      v10 = (IUnknown *)*((_QWORD *)this + 9);
      v11 = 1;
      if ( !v10 )
      {
LABEL_25:
        if ( !v11 )
          return v4;
        v13 = 0;
        if ( v11 != 1 )
          v13 = v11;
        *((_DWORD *)this + 13) = v13;
        goto LABEL_29;
      }
      *((_DWORD *)this + 20) = 1;
      CoAllowSetForegroundWindow(v10, 0LL);
      Point.x = (__int16)a3;
      Point.y = SWORD1(a3);
      if ( a4 == 123 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 40LL))(
                *((_QWORD *)this + 9),
                &Point);
      }
      else
      {
        if ( a4 != 514 )
        {
LABEL_24:
          *((_DWORD *)this + 20) = 0;
          goto LABEL_25;
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 32LL))(
                *((_QWORD *)this + 9),
                &Point);
      }
      v11 = v12;
      goto LABEL_24;
    case 0x404:
      goto LABEL_36;
    case 0x405:
      v8 = 1;
      if ( *((_QWORD *)this + 9) )
      {
        *((_DWORD *)this + 20) = 1;
        GetCursorPos(&Point);
        CoAllowSetForegroundWindow(*((IUnknown **)this + 9), 0LL);
        v8 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)this + 9) + 24LL))(
               *((_QWORD *)this + 9),
               &Point);
        *((_DWORD *)this + 20) = 0;
      }
      if ( v8 )
      {
        v9 = 0;
        if ( v8 != 1 )
          v9 = v8;
        *((_DWORD *)this + 13) = v9;
        goto LABEL_29;
      }
      break;
  }
  return v4;
}
