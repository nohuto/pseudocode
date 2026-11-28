/*
 * XREFs of ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050C7B0
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180258740 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5E70 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5F70 (-v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x1801CC558 (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1801CC5C4 (-_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050AA9C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18050B2E8 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x18050B7AC (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050BD34 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x18050BDE8 (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x18050BE8C (-_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x18050BEF0 (-_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x18050BF78 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x18050C1D0 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x18050C260 (-_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x18050C2C8 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x18050C378 (-_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18050C41C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18068A9FC (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall CPropertyControlBase::v_BaseWindowProc(
        CPropertyControlBase *this,
        HWND a2,
        __int64 Msg,
        HWND a4,
        struct tagNMHDR *lParam)
{
  UINT v6; // esi
  int v9; // r12d
  __int64 v10; // r15
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // ecx
  HBRUSH SysColorBrush; // rax
  int v16[4]; // [rsp+30h] [rbp-71h] BYREF
  tagPAINTSTRUCT hdc; // [rsp+40h] [rbp-61h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-19h]
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF

  v6 = Msg;
  v9 = 0;
  v16[0] = 0;
  v10 = 0LL;
  if ( (unsigned int)Msg > 0x31 )
  {
    if ( (unsigned int)Msg > 0x200 )
    {
      if ( (_DWORD)Msg == 513 )
      {
        CPropertyControlBase::_OnBaseLButtonDown(this, a2);
        return 0LL;
      }
      if ( (_DWORD)Msg != 675 )
      {
        if ( (_DWORD)Msg != 792 )
        {
          if ( (_DWORD)Msg == 794 )
            CPropertyControlBase::_OnBaseThemeChanged(this, a2);
          return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
        }
        goto LABEL_49;
      }
      *((_DWORD *)this + 58) = 0;
      if ( *((_DWORD *)this + 53) || *((_QWORD *)this + 15) )
        return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
      CPropertyControlBase::_SetDesiredState(this, 0, 2);
    }
    else
    {
      switch ( (_DWORD)Msg )
      {
        case 0x200:
          CPropertyControlBase::_OnBaseMouseMove(this, a2);
          return 0LL;
        case 0x3D:
          if ( !*((_QWORD *)this + 15) && (_DWORD)lParam == -4 )
            return LresultFromObject(
                     &IID_IAccessible,
                     (WPARAM)a4,
                     (LPUNKNOWN)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)));
          return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
        case 0x47:
          CPropertyControlBase::_EnsureCheckMouseTrackingTimer(this, a2);
          return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
      }
      if ( (_DWORD)Msg != 78 )
      {
        if ( (_DWORD)Msg == 256 )
          return CPropertyControlBase::_OnBaseKeyDown(this, a2, 0x100u, (WPARAM)a4, (LPARAM)lParam);
        if ( (_DWORD)Msg == 275 )
          CPropertyControlBase::_OnTimer(this, a2, (__int64)a4);
        return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
      }
      v10 = CPropertyControlBase::_OnBaseNotify(this, 0LL, Msg, lParam, v16);
      v9 = v16[0];
    }
LABEL_60:
    if ( v9 )
      return v10;
    return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
  }
  if ( (_DWORD)Msg == 49 )
    return (LONG_PTR)CPropertyControlBase::GetFont(this, 0LL);
  if ( (unsigned int)Msg > 0xF )
  {
    switch ( (_DWORD)Msg )
    {
      case 0x14:
        return 1LL;
      case 0x18:
        v11 = *((_DWORD *)this + 36);
        v12 = v11 & 0xFFFFFFFE;
        v13 = v11 | 1;
        if ( !(_DWORD)a4 )
          v13 = v12;
        *((_DWORD *)this + 36) = v13;
        return 0LL;
      case 0x1A:
        CPropertyControlBase::_OnBaseSettingChange(this, a2, (char)a4);
        return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
    }
    if ( (_DWORD)Msg != 32 )
    {
      if ( (_DWORD)Msg == 48 )
        (*(void (__fastcall **)(char *, HWND))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, a4);
      return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
    }
    if ( a4 == a2 )
      v9 = (*(__int64 (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 168LL))(this);
    v10 = 1LL;
    goto LABEL_60;
  }
  switch ( (_DWORD)Msg )
  {
    case 0xF:
LABEL_49:
      GetClientRect(a2, &Rect);
      CPrintClientStruct::CPrintClientStruct(&hdc, a2, (HDC)a4);
      if ( DrawThemeParentBackground(a2, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, &Rect, SysColorBrush);
      }
      if ( (*((_BYTE *)this + 144) & 4) == 0 )
      {
        CPropertyControlBase::_DrawBorderAndAdjustRect(this, hdc.hdc, &Rect, *((_DWORD *)this + 51));
        if ( !*((_QWORD *)this + 15) )
          CPropertyControlBase::_BaseDrawContent(this, hdc.hdc, &Rect, *((_DWORD *)this + 51), 0);
      }
      if ( hdc.fRestore )
        EndPaint(hWnd, &hdc);
      return 1LL;
    case 1:
      SetWindowTheme(a2, *((LPCWSTR *)this + 22), *((LPCWSTR *)this + 23));
      return 0LL;
    case 2:
      SetWindowLongPtrW(a2, 0, 0LL);
      *((_QWORD *)this + 14) = 0LL;
      return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
    case 5:
      CPropertyControlBase::_OnBaseSize(this, 0LL, (int)a4);
      return 0LL;
    case 7:
      CPropertyControlBase::_OnBaseSetFocus(this, a2, a4);
      return 0LL;
  }
  if ( (_DWORD)Msg != 8 )
    return DefWindowProcW(a2, v6, (WPARAM)a4, (LPARAM)lParam);
  CPropertyControlBase::_OnBaseKillFocus(this, a2, a4);
  return 0LL;
}
