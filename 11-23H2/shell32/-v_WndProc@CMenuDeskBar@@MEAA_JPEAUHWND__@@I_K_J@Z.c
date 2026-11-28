/*
 * XREFs of ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180669E70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1806690B8 (-_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x180669188 (-_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z.c)
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x18066979C (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1806769A0 (-v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LONG_PTR __fastcall CMenuDeskBar::v_WndProc(HWND *this, HWND a2, unsigned int a3, HDC a4, LPARAM lParam)
{
  HDC v5; // r14
  unsigned int v6; // r12d
  HWND v7; // rbp
  HWND *v8; // rbx
  LONG_PTR v9; // rbx
  HWND *v11; // rcx
  HWND v12; // rax
  __int64 v13; // rdx
  HDC WindowDC; // rax
  HDC v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rsi
  LPUNKNOWN punk[2]; // [rsp+30h] [rbp-A8h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-98h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = this;
  if ( a3 <= 0x83 )
  {
    if ( a3 == 131 )
    {
      if ( !*((_DWORD *)this + 54) )
        return CBaseBar::v_WndProc((CBaseBar *)this, a2, a3, (unsigned __int64)a4, lParam);
      return 0LL;
    }
    if ( a3 == 6 )
    {
      if ( (_WORD)a4 )
      {
        v11 = (HWND *)this[18];
        if ( !v11 )
          goto LABEL_39;
        v12 = *v11;
        v13 = 2LL;
      }
      else
      {
        if ( ((_BYTE)this[24] & 1) == 0
          || this[18]
          || CMenuDeskBar::_IsMyParent((CMenuDeskBar *)(this - 5), (HWND)lParam) )
        {
          goto LABEL_39;
        }
        v11 = v8 + 12;
        v12 = v8[12];
        v13 = 1LL;
      }
      (*((void (__fastcall **)(HWND *, __int64))v12 + 9))(v11, v13);
      goto LABEL_39;
    }
    if ( a3 != 15 )
    {
      switch ( a3 )
      {
        case 0x16u:
          if ( a4 )
            (*((void (__fastcall **)(char *, _QWORD))*(this - 3) + 5))((char *)this - 24, 0LL);
          break;
        case 0x3Du:
          if ( (_DWORD)lParam == -3
            && (*((int (__fastcall **)(char *, SID *, GUID *, LPUNKNOWN *))*(this - 4) + 3))(
                 (char *)this - 32,
                 &SID_SMenuBandChild,
                 &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 punk) >= 0 )
          {
            v9 = LresultFromObject(&IID_IAccessible, (WPARAM)v5, punk[0]);
            ((void (__fastcall *)(LPUNKNOWN))punk[0]->lpVtbl->Release)(punk[0]);
            return v9;
          }
          break;
        case 0x81u:
          *((_DWORD *)this + 40) = ~(unsigned __int8)((unsigned int)GetWindowLongW(this[1], -20) >> 21) & 2;
          break;
      }
      goto LABEL_39;
    }
    if ( !*((_DWORD *)this + 44) )
    {
      BeginPaint(a2, &Paint);
      CMenuDeskBar::_DoPaint((CMenuDeskBar *)(v8 - 5), v7, Paint.hdc);
      EndPaint(v7, &Paint);
      return 0LL;
    }
LABEL_39:
    a4 = v5;
    a3 = v6;
    a2 = v7;
    this = v8;
    return CBaseBar::v_WndProc((CBaseBar *)this, a2, a3, (unsigned __int64)a4, lParam);
  }
  if ( a3 == 132 )
  {
    v16 = CBaseBar::v_WndProc((CBaseBar *)this, a2, 0x84u, (unsigned __int64)a4, lParam);
    v17 = v16;
    if ( v16 >= -1 && v16 <= 17 )
    {
      if ( (_DWORD)v16 == -1 )
      {
        return 1LL;
      }
      else if ( (_DWORD)v16 == 10
             || (_DWORD)v16 == 11
             || (_DWORD)v16 == 12
             || (_DWORD)v16 == 13
             || (_DWORD)v16 == 14
             || (_DWORD)v16 == 15
             || (_DWORD)v16 == 16
             || (_DWORD)v16 == 17 )
      {
        return 18LL;
      }
    }
    return v17;
  }
  else
  {
    if ( a3 == 133 )
    {
      if ( *((_DWORD *)this + 54) )
        return 0LL;
      if ( (*((_BYTE *)this + 212) & 6) == 0 )
        goto LABEL_39;
      WindowDC = GetWindowDC(a2);
      v15 = WindowDC;
      if ( WindowDC )
      {
        CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)(v8 - 5), v7, WindowDC);
        ReleaseDC(v7, v15);
      }
    }
    else
    {
      if ( a3 != 791 )
      {
        if ( a3 == 792 && !*((_DWORD *)this + 44) )
        {
          CMenuDeskBar::_DoPaint((CMenuDeskBar *)(this - 5), a2, a4);
          return 0LL;
        }
        goto LABEL_39;
      }
      if ( (*((_BYTE *)this + 212) & 6) == 0 || (lParam & 2) == 0 )
        goto LABEL_39;
      DefWindowProcW(a2, 0x317u, (WPARAM)a4, lParam);
      CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)(v8 - 5), v7, v5);
    }
    return 1LL;
  }
}
