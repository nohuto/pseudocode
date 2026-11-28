/*
 * XREFs of ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18062ADF0
 * Callers:
 *     ?s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18062CA90 (-s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ExtractIconW @ 0x1800630A0 (ExtractIconW.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801150BC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019FBAA (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     PickIconDlg @ 0x18024A150 (PickIconDlg.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180537548 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062A344 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062A7A8 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18062A870 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18062B37C (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062B6F8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x18062BB98 (-_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x18062C4D4 (-_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?v_EnableAddLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CDB0 (-v_EnableAddLocationButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CDF0 (-v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CE30 (-v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CE70 (-v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::_LibraryPropPageProc(
        CLibraryPropHandler *this,
        HWND hDlg,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 v5; // rdi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  unsigned int v12; // edx
  HWND v13; // rcx
  bool v14; // zf
  HICON IconW; // rax
  HWND DlgItem; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  int v21; // ecx
  int v22; // eax

  v5 = 1LL;
  v8 = a3 - 2;
  if ( !v8 )
  {
    CManageLibraryLocationBase::_OnDestroy(this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((CLibraryPropHandler *)((char *)this + 1008));
    return v5;
  }
  v9 = v8 - 44;
  if ( !v9 )
    return -1LL;
  v10 = v9 - 32;
  if ( !v10 )
  {
    if ( !*((_DWORD *)this + 111) )
      return 0LL;
    v21 = *(_DWORD *)(a5 + 16);
    if ( v21 == -209 )
    {
      *((_DWORD *)this + 110) = 1;
      return v5;
    }
    if ( v21 != -208 && v21 != -202 )
    {
      if ( v21 == -200 )
        return v5;
      return 0LL;
    }
    goto LABEL_47;
  }
  v11 = v10 - 194;
  if ( v11 )
  {
    if ( v11 != 1 )
      return 0LL;
    if ( !*((_DWORD *)this + 111) )
    {
      if ( (_WORD)a4 != 2 )
        return 0LL;
      *((_DWORD *)this + 110) = 1;
      v13 = (HWND)*((_QWORD *)this + 53);
      return EndDialog(v13, 1LL);
    }
    if ( (unsigned __int16)a4 > 0x8766u )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x8768u:
          v12 = 1;
          goto LABEL_17;
        case 0x876Au:
          if ( (unsigned int)CLibraryPropHandler::_RestoreLibraryLocations(this) )
            return v5;
          *((_DWORD *)this + 249) = 1;
          *((_DWORD *)this + 248) = 0;
          goto LABEL_34;
        case 0x876Bu:
          if ( !PickIconDlg(hDlg, (PWSTR)this + 232, 0x104u, (int *)this + 246) )
            return v5;
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
          if ( IconW )
            ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
          *((_DWORD *)this + 247) = 1;
          goto LABEL_34;
      }
      if ( (unsigned __int16)a4 != 34668 )
        return 0LL;
      v14 = HIWORD(a4) == 1;
    }
    else
    {
      if ( (unsigned __int16)a4 != 34662 )
      {
        if ( (unsigned __int16)a4 != 1 )
        {
          if ( (unsigned __int16)a4 != 2 )
          {
            if ( (unsigned __int16)a4 != 34658 )
            {
              if ( (unsigned __int16)a4 == 34659 )
              {
                CManageLibraryLocationBase::_HandleAddLocation(this);
                return v5;
              }
              if ( (unsigned __int16)a4 == 34660 )
              {
                CManageLibraryLocationBase::_HandleRemoveLocation(this);
                return v5;
              }
              return 0LL;
            }
            v12 = 0;
LABEL_17:
            CManageLibraryLocationBase::_HandleSetDefaultSave(this, v12);
            return v5;
          }
          v13 = (HWND)*((_QWORD *)this + 53);
          *((_DWORD *)this + 110) = 1;
          return EndDialog(v13, 1LL);
        }
LABEL_47:
        v22 = CLibraryPropHandler::_OnApply(this);
        v13 = (HWND)*((_QWORD *)this + 53);
        if ( v22 < 0 )
        {
          SetWindowLongPtrW(v13, 0, -1LL);
          return v5;
        }
        return EndDialog(v13, 1LL);
      }
      v14 = HIWORD(a4) == 0;
    }
    if ( !v14 )
      return v5;
LABEL_34:
    *((_DWORD *)this + 10) = 1;
    CLibraryPropHandler::_OnLibraryChanged(this);
    return v5;
  }
  *((_DWORD *)this + 111) = (int)CLibraryPropHandler::_OnInit(this) >= 0;
  if ( *((_DWORD *)this + 11) )
  {
    CLibraryPropHandler::v_EnableAddLocationButton(this, 0);
    CLibraryPropHandler::v_EnableRemoveLocationButton(this, 0);
    CLibraryPropHandler::v_EnableDefaultSaveButton(this, 0);
    CLibraryPropHandler::v_EnableDefaultPublicSaveButton(this, 0);
    DlgItem = GetDlgItem(hDlg, 34668);
    EnableWindow(DlgItem, 0);
    v17 = GetDlgItem(hDlg, 34662);
    EnableWindow(v17, 0);
    v18 = GetDlgItem(hDlg, 34663);
    EnableWindow(v18, 0);
    v19 = GetDlgItem(hDlg, 34667);
    EnableWindow(v19, 0);
    v20 = GetDlgItem(hDlg, 34666);
    EnableWindow(v20, 0);
  }
  return v5;
}
