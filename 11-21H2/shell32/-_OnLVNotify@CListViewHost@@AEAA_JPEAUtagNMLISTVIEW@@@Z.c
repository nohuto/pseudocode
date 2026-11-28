/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003688C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x180038180 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18005E8C4 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800618EC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     IListView_GetItemCount @ 0x180061F48 (IListView_GetItemCount.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180063B70 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IListView_GetSelectedCount @ 0x1800E5A5C (IListView_GetSelectedCount.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801737E4 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180173AB0 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x1804AB688 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x1804AEF68 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1804AF040 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1804AF1D4 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1804B002C (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804B08E4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804B0BD0 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804B0CCC (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804B0FC0 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1804B1204 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     IListView_GetItemState @ 0x1805A6274 (IListView_GetItemState.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  int v4; // esi
  _BOOL8 v5; // r15
  UINT code; // eax
  UINT uOldState; // r8d
  UINT uNewState; // r9d
  unsigned int iItem; // edx
  int v12; // r12d
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r13d
  const WCHAR *v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int (__fastcall ***v19)(_QWORD, GUID *, HWND *); // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, tagPOINT *); // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *ItemPtr; // rdx
  int iSubItem; // ecx
  unsigned int v25; // r14d
  __int64 v26; // rdx
  signed int j; // esi
  HWND v28; // rcx
  int hwndFrom; // r8d
  int v30; // edx
  unsigned int v31; // edi
  signed int ItemCount; // r13d
  signed int i; // r12d
  int v34; // edx
  int v35; // r12d
  CListViewHost *v36; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v38; // r8
  const unsigned __int16 *v39; // rdx
  unsigned int v40; // ecx
  int v41; // [rsp+30h] [rbp-D0h]
  HWND hWnd; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  struct _tagpropertykey lParam; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = 0LL;
  code = a2->hdr.code;
  if ( code > 0xFFFFFF8D )
  {
    if ( code <= 0xFFFFFF9B )
    {
      if ( code == -101 )
      {
        if ( (a2->uChanged & 8) != 0 )
        {
          uOldState = a2->uOldState;
          uNewState = a2->uNewState;
          if ( (((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0
            && (*((_DWORD *)this + 218) & 0x2000) == 0 )
          {
            iItem = a2->iItem;
            if ( iItem == -1 )
            {
              if ( (uNewState & 2) != 0 )
              {
                ItemCount = IListView_GetItemCount(*((_QWORD *)this + 112));
                for ( i = 0; i < ItemCount; ++i )
                  CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
              }
              else
              {
                CListViewHost::_OnClearSelection(this);
              }
            }
            else
            {
              CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
            }
          }
          if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 254) & 0x4040000) != 0 )
          {
            v34 = a2->iItem;
            if ( v34 == -1 )
            {
              v35 = IListView_GetItemCount(*((_QWORD *)this + 112));
              if ( v35 > 0 )
              {
                do
                  CListViewHost::_OnCheckStateChange(this, v4++, a2);
                while ( v4 < v35 );
              }
            }
            else
            {
              CListViewHost::_OnCheckStateChange(this, v34, a2);
            }
          }
        }
        return v5;
      }
      if ( code != -114 )
      {
        if ( code == -111 || code == -109 )
        {
          if ( (*((_BYTE *)this + 872) & 2) == 0 )
          {
            Point = 0LL;
            if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
              (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          }
          return 0LL;
        }
        else if ( code == -108 )
        {
          CListViewHost::_DoColumnClicked(this, a2->iSubItem);
        }
        else
        {
          return code == -104;
        }
        return v5;
      }
      if ( (*((_BYTE *)this + 872) & 2) != 0 )
        return v5;
      v28 = (HWND)*((_QWORD *)this + 106);
      if ( v28 )
        SendMessageW(v28, 0x1Fu, 0LL, 0LL);
      hwndFrom = (int)a2[1].hdr.hwndFrom;
      v30 = (32 * (hwndFrom & 1)) | 8;
      if ( (hwndFrom & 2) == 0 )
        v30 = 32 * ((__int64)a2[1].hdr.hwndFrom & 1);
      v31 = v30 | 4;
      if ( (hwndFrom & 4) == 0 )
        v31 = v30;
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
        (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v31);
      goto LABEL_33;
    }
    if ( code != -12 )
    {
      if ( code == -100 )
        return (*((_BYTE *)this + 872) & 2) != 0;
      if ( code <= 0xFFFFFFF7 )
        return v5;
      if ( code > 0xFFFFFFF9 )
      {
        if ( code == -5
          && GetKeyState(16) < 0
          && a2->iItem >= 0
          && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 112)) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 112) + 160LL))(
            *((_QWORD *)this + 112),
            0xFFFFFFFFLL,
            0xFFFFFFFFLL,
            2LL,
            0);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 112) + 160LL))(
            *((_QWORD *)this + 112),
            (unsigned int)a2->iItem,
            0xFFFFFFFFLL,
            2LL,
            2);
        }
        return v5;
      }
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      {
        LOBYTE(v4) = a2->hdr.code == -7;
        (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 192LL))(Point, (unsigned int)v4);
      }
      if ( a2->hdr.code == -7 )
        CListViewHost::_FocusOnSomething(this);
      goto LABEL_33;
    }
    if ( a2->iItem == 1 )
      return 8LL * (*((_DWORD *)this + 218) & 4);
    if ( a2->iItem != 65537 )
      return v5;
    hWnd = 0LL;
    if ( CListViewHost::_GetItem(this, a2->lParam, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 872) & 4) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v36, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v38 = &g_crAltColor;
        v39 = L"AltColor";
        v40 = 16711680;
LABEL_146:
        a2[1].hdr.code = GetRegColor(v40, v39, v38);
        goto LABEL_147;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v38 = &g_crAltEncryptedColor;
        v39 = L"AltEncryptionColor";
        v40 = 889363;
        goto LABEL_146;
      }
    }
LABEL_147:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hWnd);
    return v5;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 218) & 0x2000) == 0 && ((LOBYTE(a2->uNewState) ^ LOBYTE(a2->uOldState)) & 3) != 0 )
    {
      for ( j = a2->iItem; j <= a2->iSubItem; ++j )
        CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
    }
    return v5;
  }
  if ( code > 0xFFFFFF50 )
  {
    if ( code != -161 )
    {
      switch ( code )
      {
        case 0xFFFFFF51:
          return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF5A:
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 112) + 520LL))(
                 *((_QWORD *)this + 112),
                 &hWnd) >= 0 )
          {
            lParam.fmtid = 0LL;
            SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
            Point.x = *(_DWORD *)lParam.fmtid.Data4;
            Point.y = *(_DWORD *)&lParam.fmtid.Data2;
            ClientToScreen(hWnd, &Point);
            CListViewHost::_DoColumnOverflowMenu(this, a2->iSubItem, &Point);
          }
          break;
        case 0xFFFFFF5C:
          CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
          break;
        case 0xFFFFFF62:
          CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
          break;
        case 0xFFFFFF65:
          CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
          break;
      }
      return v5;
    }
    if ( (*((_BYTE *)this + 1016) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v5;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      v5 = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
             Point,
             *(_QWORD *)&a2->ptAction.y,
             LODWORD(a2->lParam)) >= 0;
LABEL_33:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
    return v5;
  }
  switch ( code )
  {
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 254) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 112)) > 0 )
      {
        if ( a2->iItem == 1 )
        {
          v26 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v5;
          v26 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v26, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          v25 = 1;
          if ( (iSubItem & 1) == 0 )
            v25 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 129) + 352LL))(
            *((_QWORD *)this + 129),
            ItemPtr[1],
            v25,
            7LL);
        }
      }
      break;
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 106), 4uLL, 0xFAu, 0LL);
      return v5;
    case 0xFFFFFF4C:
      v18 = *((_DWORD *)this + 218);
      if ( (v18 & 0x400) == 0 )
      {
        *((_DWORD *)this + 218) = v18 | 0x400;
        hWnd = 0LL;
        v19 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 115);
        if ( v19 && (**v19)(v19, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v20 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 117);
        if ( v20 )
        {
          Point = 0LL;
          if ( (**v20)(v20, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
        }
        KillTimer(*((HWND *)this + 106), 4uLL);
        *((_DWORD *)this + 218) &= ~0x800u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v21, &Shell32_DefView_Scroll_Info, v22, 1LL, &lParam);
        CListViewHost::_StartListViewDoneEvent((HWND *)this);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hWnd);
      }
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewScroll", 1u, 0);
      break;
    case 0xFFFFFF4D:
      v12 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129) + 208LL))(
             *((_QWORD *)this + 129),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v13 = a2->iItem - 1;
        v14 = IListView_GetItemCount(*((_QWORD *)this + 112));
        v41 = v14;
        v15 = 0;
        do
        {
          if ( v15 >= v14 )
            break;
          if ( ++v13 == v14 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v12;
            v13 = 0;
          }
          Point = 0LL;
          if ( CListViewHost::_GetItem(this, v13, (struct IItem **)&Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 &lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 260) >= 0 )
            {
              v16 = *(const WCHAR **)&a2->uChanged;
              v17 = -1LL;
              do
                ++v17;
              while ( v16[v17] );
              if ( IntlStrEqWorkerW(0, String1, v16, v17) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                v12 = v13;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          ++v15;
          v14 = v41;
        }
        while ( v12 == -1 );
      }
      return v12;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v5;
}
