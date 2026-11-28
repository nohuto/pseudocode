/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A17BC
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1801C93C0 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800196AC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x180114DDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     ?CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z @ 0x180120FF0 (-CalculateTextHeight@AccessibilityHelpers@@YAJPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAHPEAUHWND__@@H@Z @ 0x1801B64C4 (-SHLogicalToPhysicalDPI@@YAHPEAUHWND__@@H@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801C8110 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1801C90C2 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1801C9130 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1801C929C (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ??$max@I@std@@YAAEBIAEBI0@Z @ 0x18049F644 (--$max@I@std@@YAAEBIAEBI0@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1804A082C (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1804A12B4 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1804A1504 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2308 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1804A26A4 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(
        CAutoComplete *this,
        UINT Msg,
        WPARAM wParam,
        struct tagDRAWITEMSTRUCT *a4)
{
  WPARAM v5; // r13
  UINT v6; // r12d
  unsigned __int64 result; // rax
  HWND v9; // rcx
  int v10; // ebx
  HWND v11; // r10
  int v12; // ebx
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // r9d
  int v17; // ebx
  char v18; // al
  HWND v19; // rcx
  UINT v20; // ebx
  int v21; // r9d
  UINT v22; // ebx
  HWND v23; // rcx
  HWND v24; // rcx
  int v25; // edi
  int v26; // ebx
  int v27; // ebx
  int v28; // edi
  int v29; // r15d
  HWND v30; // rcx
  HWND v31; // rdi
  HWND v32; // rcx
  HWND v33; // rcx
  HWND v34; // rcx
  char IsEnabled; // al
  HWND v36; // rcx
  int v37; // eax
  AccessibilityHelpers *v38; // rcx
  HWND v39; // rdx
  int v40; // eax
  UINT_PTR v41; // rax
  HWND v42; // rcx
  HWND v43; // r9
  int nTrackPos; // ecx
  struct tagNMHDR *v45; // r9
  HWND v46; // rcx
  HWND v47; // rcx
  LONG WindowLongW; // eax
  int v49; // ecx
  int cy; // [rsp+28h] [rbp-41h]
  int v51; // [rsp+40h] [rbp-29h] BYREF
  UINT v52; // [rsp+44h] [rbp-25h]
  int X; // [rsp+48h] [rbp-21h] BYREF
  int Y[2]; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = wParam;
  v6 = Msg;
  if ( Msg <= 0x2C )
  {
    if ( Msg == 44 )
    {
      if ( (unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 161)) )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl);
        v36 = (HWND)*((_QWORD *)this + 160);
        if ( IsEnabled )
        {
          v37 = SHLogicalToPhysicalDPI(v36, 18);
          v38 = (AccessibilityHelpers *)*((_QWORD *)this + 160);
          X = v37;
          Y[0] = AccessibilityHelpers::CalculateTextHeight(v38, v39);
          a4->itemState = *std::max<unsigned int>(&X, Y);
        }
        else
        {
          a4->itemState = SHLogicalToPhysicalDPI(v36, 18);
        }
        return 0LL;
      }
    }
    else
    {
      switch ( Msg )
      {
        case 2u:
          if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 160) )
          {
            AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
            if ( CAutoComplete::s_hhookMouse )
            {
              UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
              CAutoComplete::s_hhookMouse = 0LL;
            }
            ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
            CAutoComplete::s_hwndDropDown = 0LL;
          }
          CAutoComplete::_UnSubClassParent(this, *((HWND *)this + 141));
          SetWindowLongPtrW(*((HWND *)this + 160), -21, 0LL);
          v30 = (HWND)*((_QWORD *)this + 161);
          v31 = (HWND)*((_QWORD *)this + 160);
          *((_QWORD *)this + 160) = 0LL;
          if ( v30 )
          {
            DestroyWindow(v30);
            *((_QWORD *)this + 161) = 0LL;
          }
          v32 = (HWND)*((_QWORD *)this + 162);
          if ( v32 )
          {
            DestroyWindow(v32);
            *((_QWORD *)this + 162) = 0LL;
          }
          v33 = (HWND)*((_QWORD *)this + 163);
          if ( v33 )
          {
            DestroyWindow(v33);
            *((_QWORD *)this + 163) = 0LL;
          }
          CAutoComplete::Release(this);
          v34 = v31;
          return DefWindowProcW(v34, v6, v5, (LPARAM)a4);
        case 3u:
          GetClientRect(*((HWND *)this + 160), (LPRECT)&Rect);
          v22 = Rect.nMin - Rect.cbSize;
          v23 = (HWND)*((_QWORD *)this + 161);
          v52 = Rect.nMax - Rect.fMask;
          X = Rect.nMin - Rect.cbSize;
          SHLogicalToPhysicalDPIMetric(v23, 2u, &v51);
          SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, Y);
          v24 = (HWND)*((_QWORD *)this + 163);
          if ( (*((_BYTE *)this + 1324) & 1) != 0 )
          {
            v25 = v51;
            X = v22 - v51;
            v26 = Y[0];
            SetWindowPos(v24, 0LL, X, 0, v51, Y[0], 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, X, v26, v25, v52 - v26, 0x10u);
          }
          else
          {
            v27 = v51;
            v28 = v52 - Y[0];
            v29 = X - v51;
            SetWindowPos(v24, 0LL, X - v51, v52 - Y[0], v51, Y[0], 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, v29, 0, v27, v28, 0x10u);
          }
          goto LABEL_85;
        case 5u:
          v9 = (HWND)*((_QWORD *)this + 161);
          v52 = (unsigned __int16)a4;
          v10 = WORD1(a4);
          X = WORD1(a4);
          SHLogicalToPhysicalDPIMetric(v9, 2u, &v51);
          SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, Y);
          v11 = (HWND)*((_QWORD *)this + 163);
          if ( (*((_BYTE *)this + 1324) & 1) != 0 )
          {
            v12 = Y[0];
            v13 = v52 - v51;
            SetWindowPos(v11, 0LL, v52 - v51, 0, v51, Y[0], 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, v13, v12, v51, X - v12, 0x10u);
            v14 = v51;
          }
          else
          {
            v15 = v10 - Y[0];
            v16 = v10 - Y[0];
            v17 = v52 - v51;
            SetWindowPos(v11, 0LL, v52 - v51, v16, v51, Y[0], 0x10u);
            cy = v15;
            v14 = v51;
            SetWindowPos(*((HWND *)this + 162), 0LL, v17, 0, v51, cy, 0x10u);
          }
          *((_DWORD *)this + 328) = v52 + 2 * GetSystemMetrics(5);
          *((_DWORD *)this + 329) = X + 2 * GetSystemMetrics(6);
          v18 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl);
          v19 = (HWND)*((_QWORD *)this + 161);
          if ( v18 )
          {
            v20 = v52;
            SendMessageW(v19, 0x101Eu, 0LL, (unsigned __int16)v52);
            v19 = (HWND)*((_QWORD *)this + 161);
            v21 = v20 + 10 * v14;
          }
          else
          {
            v21 = 10 * (v14 + 3000);
          }
          MoveWindow(v19, 0, 0, v21, X, 1);
          CAutoComplete::_UpdateScrollbar(this);
          goto LABEL_85;
      }
      if ( Msg != 21 )
      {
        switch ( Msg )
        {
          case 0x18u:
            *((_DWORD *)this + 354) = 0;
            if ( !(_DWORD)wParam )
              CAutoComplete::_CleanUpVisibleStateData((HWND *)this);
            goto LABEL_85;
          case 0x1Au:
            SendMessageW(*((HWND *)this + 161), 0x1Au, wParam, (LPARAM)a4);
            if ( v5 == 42 )
              CAutoComplete::_UpdateGrip(this);
            goto LABEL_85;
          case 0x21u:
            return 3LL;
        }
        if ( Msg != 36 )
        {
          if ( Msg == 43 )
            CAutoComplete::_DropDownDrawItem(this, a4);
          goto LABEL_85;
        }
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 2u, Y);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &X);
        LODWORD(a4->hwndItem) = Y[0];
        HIDWORD(a4->hwndItem) = X;
        return 0LL;
      }
      SendMessageW(*((HWND *)this + 161), 0x15u, wParam, (LPARAM)a4);
    }
    goto LABEL_85;
  }
  if ( Msg == 78 )
  {
    result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
    if ( (_DWORD)result )
      return result;
    goto LABEL_85;
  }
  if ( Msg == 129 )
  {
    CAutoComplete::_OnListViewCreate(this);
    return *((_QWORD *)this + 161) != 0LL;
  }
  if ( Msg != 132 )
  {
    if ( Msg == 161 )
    {
      if ( wParam - 16 <= 1 || wParam - 13 <= 1 )
        *((_DWORD *)this + 354) = 1;
      goto LABEL_85;
    }
    if ( Msg != 277 )
    {
      switch ( Msg )
      {
        case 0x232u:
          *((_DWORD *)this + 354) = 0;
          *((_DWORD *)this + 313) |= 4u;
          return 0LL;
        case 0x8190u:
          v41 = *(_QWORD *)&a4->itemID;
          if ( v41 != *((_QWORD *)this + 142) )
          {
            v42 = (HWND)*((_QWORD *)this + 141);
            if ( (HWND)v41 != v42
              && GetWindowRect(v42, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, *(POINT *)&a4->CtlType) )
            {
              CAutoComplete::_HideDropDown(this);
            }
          }
          return 0LL;
        case 0x8191u:
          if ( *((_QWORD *)this + 162) )
          {
            v40 = SendMessageW(*((HWND *)this + 161), 0x1027u, 0LL, 0LL);
            SetScrollPos(*((HWND *)this + 162), 2, v40, 1);
          }
          return 0LL;
        case 0x8192u:
          DestroyWindow(*((HWND *)this + 160));
          return 0LL;
      }
LABEL_85:
      v34 = (HWND)*((_QWORD *)this + 160);
      return DefWindowProcW(v34, v6, v5, (LPARAM)a4);
    }
    v43 = (HWND)*((_QWORD *)this + 162);
    if ( v43 && (unsigned __int16)(wParam - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      if ( !GetScrollInfo(v43, 2, &Rect) )
      {
LABEL_74:
        CAutoComplete::_UpdateScrollbar(this);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      wParam = nTrackPos;
      v45 = 0LL;
      v46 = (HWND)*((_QWORD *)this + 161);
      Msg = 4115;
    }
    else
    {
      v46 = (HWND)*((_QWORD *)this + 161);
      v45 = (struct tagNMHDR *)a4;
    }
    SendMessageW(v46, Msg, wParam, (LPARAM)v45);
    goto LABEL_74;
  }
  v47 = (HWND)*((_QWORD *)this + 163);
  Y[0] = (__int16)a4;
  Y[1] = SWORD1(a4);
  if ( !v47 )
    goto LABEL_85;
  GetWindowRect(v47, (LPRECT)&Rect);
  if ( !PtInRect((const RECT *)&Rect, *(POINT *)Y) )
    goto LABEL_85;
  WindowLongW = GetWindowLongW(*((HWND *)this + 160), -20);
  v49 = *((_DWORD *)this + 331) & 1;
  if ( (WindowLongW & 0x400000) != 0 )
    return (-(__int64)(v49 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
  else
    return (-(__int64)(v49 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
}
