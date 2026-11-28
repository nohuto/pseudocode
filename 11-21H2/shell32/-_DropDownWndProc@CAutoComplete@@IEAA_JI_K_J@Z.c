/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18041C98C
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180170E00 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800D5FB8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801705E0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180170B04 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x180170B72 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x180170CDE (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x18041BA00 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x18041C484 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x18041C6D4 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x18041E090 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(
        CAutoComplete *this,
        UINT Msg,
        WPARAM wParam,
        struct tagDRAWITEMSTRUCT *a4)
{
  WPARAM v5; // r13
  unsigned __int64 result; // rax
  HWND v9; // rcx
  int v10; // ebx
  HWND v11; // r10
  int v12; // ebx
  int v13; // edi
  int v14; // edi
  int v15; // r9d
  int v16; // ebx
  int SystemMetrics; // eax
  int v18; // ecx
  int v19; // eax
  UINT v20; // ebx
  HWND v21; // rcx
  HWND v22; // rcx
  int v23; // edi
  LONG v24; // ebx
  int v25; // ebx
  int v26; // edi
  int v27; // r15d
  HWND v28; // rcx
  HWND v29; // r15
  HWND v30; // rcx
  HWND v31; // rcx
  UINT v32; // edx
  HWND v33; // rcx
  HWND v34; // rcx
  int v35; // eax
  UINT_PTR v36; // rax
  HWND v37; // rcx
  HWND v38; // r9
  int nTrackPos; // ecx
  struct tagNMHDR *v40; // r9
  HWND v41; // rcx
  UINT v42; // edx
  HWND v43; // rcx
  LONG WindowLongW; // eax
  int v45; // ecx
  LONG nHeight; // [rsp+20h] [rbp-49h]
  int v47; // [rsp+40h] [rbp-29h] BYREF
  int X; // [rsp+44h] [rbp-25h]
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = wParam;
  if ( Msg <= 0x2C )
  {
    if ( Msg == 44 )
    {
      if ( (unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 161)) )
      {
        v34 = (HWND)*((_QWORD *)this + 160);
        pt.x = 18;
        SHLogicalToPhysicalDPI(v34, (int *)&pt, 0LL);
        a4->itemState = pt.x;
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
          v28 = (HWND)*((_QWORD *)this + 161);
          v29 = (HWND)*((_QWORD *)this + 160);
          *((_QWORD *)this + 160) = 0LL;
          if ( v28 )
          {
            DestroyWindow(v28);
            *((_QWORD *)this + 161) = 0LL;
          }
          v30 = (HWND)*((_QWORD *)this + 162);
          if ( v30 )
          {
            DestroyWindow(v30);
            *((_QWORD *)this + 162) = 0LL;
          }
          v31 = (HWND)*((_QWORD *)this + 163);
          if ( v31 )
          {
            DestroyWindow(v31);
            *((_QWORD *)this + 163) = 0LL;
          }
          CAutoComplete::Release(this);
          v32 = 2;
          v33 = v29;
          return DefWindowProcW(v33, v32, v5, (LPARAM)a4);
        case 3u:
          GetClientRect(*((HWND *)this + 160), (LPRECT)&Rect);
          v20 = Rect.nMin - Rect.cbSize;
          v21 = (HWND)*((_QWORD *)this + 161);
          cy = Rect.nMax - Rect.fMask;
          X = Rect.nMin - Rect.cbSize;
          SHLogicalToPhysicalDPIMetric(v21, 2u, &v47);
          SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, (int *)&pt);
          v22 = (HWND)*((_QWORD *)this + 163);
          if ( (*((_BYTE *)this + 1324) & 1) != 0 )
          {
            v23 = v47;
            X = v20 - v47;
            v24 = pt.x;
            SetWindowPos(v22, 0LL, X, 0, v47, pt.x, 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, X, v24, v23, cy - v24, 0x10u);
          }
          else
          {
            v25 = v47;
            v26 = cy - pt.x;
            v27 = X - v47;
            SetWindowPos(v22, 0LL, X - v47, cy - pt.x, v47, pt.x, 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, v27, 0, v25, v26, 0x10u);
          }
          goto LABEL_80;
        case 5u:
          v9 = (HWND)*((_QWORD *)this + 161);
          X = (unsigned __int16)a4;
          v10 = WORD1(a4);
          pt.x = WORD1(a4);
          SHLogicalToPhysicalDPIMetric(v9, 2u, &v47);
          SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &cy);
          v11 = (HWND)*((_QWORD *)this + 163);
          if ( (*((_BYTE *)this + 1324) & 1) != 0 )
          {
            v12 = cy;
            v13 = X - v47;
            SetWindowPos(v11, 0LL, X - v47, 0, v47, cy, 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, v13, v12, v47, pt.x - v12, 0x10u);
          }
          else
          {
            v14 = v10 - cy;
            v15 = v10 - cy;
            v16 = X - v47;
            SetWindowPos(v11, 0LL, X - v47, v15, v47, cy, 0x10u);
            SetWindowPos(*((HWND *)this + 162), 0LL, v16, 0, v47, v14, 0x10u);
          }
          *((_DWORD *)this + 328) = X + 2 * GetSystemMetrics(5);
          SystemMetrics = GetSystemMetrics(6);
          nHeight = pt.x;
          v18 = pt.x + 2 * SystemMetrics;
          v19 = v47 + 3000;
          *((_DWORD *)this + 329) = v18;
          MoveWindow(*((HWND *)this + 161), 0, 0, 10 * v19, nHeight, 1);
          CAutoComplete::_UpdateScrollbar(this);
          goto LABEL_80;
      }
      if ( Msg != 21 )
      {
        switch ( Msg )
        {
          case 0x18u:
            *((_DWORD *)this + 342) = 0;
            if ( !(_DWORD)wParam )
              CAutoComplete::_CleanUpVisibleStateData((HWND *)this);
            goto LABEL_80;
          case 0x1Au:
            SendMessageW(*((HWND *)this + 161), 0x1Au, wParam, (LPARAM)a4);
            if ( v5 == 42 )
              CAutoComplete::_UpdateGrip(this);
            goto LABEL_80;
          case 0x21u:
            return 3LL;
        }
        if ( Msg != 36 )
        {
          if ( Msg == 43 )
            CAutoComplete::_DropDownDrawItem(this, a4);
          goto LABEL_80;
        }
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 2u, (int *)&pt);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &cy);
        LODWORD(a4->hwndItem) = pt.x;
        HIDWORD(a4->hwndItem) = cy;
        return 0LL;
      }
      SendMessageW(*((HWND *)this + 161), 0x15u, wParam, (LPARAM)a4);
    }
LABEL_80:
    v33 = (HWND)*((_QWORD *)this + 160);
    v32 = Msg;
    return DefWindowProcW(v33, v32, v5, (LPARAM)a4);
  }
  if ( Msg == 78 )
  {
    result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
    if ( (_DWORD)result )
      return result;
    goto LABEL_80;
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
      if ( wParam - 13 <= 1 || wParam - 16 <= 1 )
        *((_DWORD *)this + 342) = 1;
      goto LABEL_80;
    }
    if ( Msg != 277 )
    {
      switch ( Msg )
      {
        case 0x232u:
          *((_DWORD *)this + 342) = 0;
          *((_DWORD *)this + 313) |= 4u;
          return 0LL;
        case 0x8190u:
          v36 = *(_QWORD *)&a4->itemID;
          if ( v36 != *((_QWORD *)this + 142) )
          {
            v37 = (HWND)*((_QWORD *)this + 141);
            if ( (HWND)v36 != v37
              && GetWindowRect(v37, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, *(POINT *)&a4->CtlType) )
            {
              CAutoComplete::_HideDropDown(this);
            }
          }
          return 0LL;
        case 0x8191u:
          if ( *((_QWORD *)this + 162) )
          {
            v35 = SendMessageW(*((HWND *)this + 161), 0x1027u, 0LL, 0LL);
            SetScrollPos(*((HWND *)this + 162), 2, v35, 1);
          }
          return 0LL;
        case 0x8192u:
          DestroyWindow(*((HWND *)this + 160));
          return 0LL;
      }
      goto LABEL_80;
    }
    v38 = (HWND)*((_QWORD *)this + 162);
    if ( v38 && (unsigned __int16)(wParam - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      if ( !GetScrollInfo(v38, 2, &Rect) )
      {
LABEL_69:
        CAutoComplete::_UpdateScrollbar(this);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      wParam = nTrackPos;
      v40 = 0LL;
      v41 = (HWND)*((_QWORD *)this + 161);
      v42 = 4115;
    }
    else
    {
      v41 = (HWND)*((_QWORD *)this + 161);
      v40 = (struct tagNMHDR *)a4;
      v42 = 277;
    }
    SendMessageW(v41, v42, wParam, (LPARAM)v40);
    goto LABEL_69;
  }
  v43 = (HWND)*((_QWORD *)this + 163);
  pt.x = (__int16)a4;
  pt.y = SWORD1(a4);
  if ( !v43 )
    goto LABEL_80;
  GetWindowRect(v43, (LPRECT)&Rect);
  if ( !PtInRect((const RECT *)&Rect, pt) )
    goto LABEL_80;
  WindowLongW = GetWindowLongW(*((HWND *)this + 160), -20);
  v45 = *((_DWORD *)this + 331) & 1;
  if ( (WindowLongW & 0x400000) != 0 )
    return (-(__int64)(v45 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
  else
    return (-(__int64)(v45 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
}
