/*
 * XREFs of ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805C97E0
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805BCA00 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x1805C93C8 (-_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CBaseBar::v_WndProc(CBaseBar *this, HWND a2, UINT a3, HDC a4, _QWORD *lParam)
{
  HTHEME v8; // rax
  void (*v9)(void); // rax
  void *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  if ( a3 <= 0x7B )
  {
    if ( a3 != 123 )
    {
      switch ( a3 )
      {
        case 1u:
          v9 = *(void (**)(void))(*((_QWORD *)this - 5) + 96LL);
          break;
        case 5u:
          v9 = *(void (**)(void))(*((_QWORD *)this - 5) + 88LL);
          break;
        case 0x14u:
          if ( *((_QWORD *)this + 11)
            || (v8 = OpenThemeData(*((HWND *)this + 1), L"Toolbar"), (*((_QWORD *)this + 11) = v8) != 0LL) )
          {
            GetClientRect(*((HWND *)this + 1), &Rect);
            DrawThemeBackground(*((HTHEME *)this + 11), a4, 0, 0, &Rect, 0LL);
            return 1LL;
          }
          return v11;
        case 0x15u:
        case 0x1Au:
          goto LABEL_29;
        default:
          if ( a3 > 0x2A )
          {
            if ( a3 > 0x2C )
            {
              if ( a3 == 78 )
                return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 80LL))(
                         (char *)this - 40,
                         78LL,
                         a4,
                         lParam);
              return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
            }
            goto LABEL_29;
          }
          return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      }
LABEL_17:
      v9();
      return v11;
    }
    goto LABEL_29;
  }
  if ( a3 != 273 )
  {
    if ( a3 != 279 && a3 != 288 && a3 != 785 )
    {
      if ( a3 == 794 )
      {
        v10 = (void *)*((_QWORD *)this + 11);
        if ( v10 )
          CloseThemeData(v10);
        *((_QWORD *)this + 11) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
        return v11;
      }
      if ( a3 != 1024 )
        return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      *((_DWORD *)this + 17) = 0;
      v9 = *(void (**)(void))(*((_QWORD *)this - 5) + 104LL);
      goto LABEL_17;
    }
LABEL_29:
    CBaseBar::_CheckForwardWinEvent((CBaseBar *)((char *)this - 40), a3, (__int64)a4, lParam, &v11);
    return v11;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 72LL))(
           (char *)this - 40,
           273LL,
           a4,
           lParam);
}
