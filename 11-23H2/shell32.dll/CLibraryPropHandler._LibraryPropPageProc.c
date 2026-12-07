/*
 * XREFs of ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?v_EnableAddLocationButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z
 *     ExtractIconW
 *     PickIconDlg
 */

__int64 __fastcall CLibraryPropHandler::_LibraryPropPageProc(
        CLibraryPropHandler *this,
        __int64 hDlg,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 v5; // rdi
  HWND v6; // r15
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // r8
  int v11; // edx
  HWND v12; // rcx
  bool v13; // zf
  HICON IconW; // rax
  HWND DlgItem; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  int v20; // ecx
  int v21; // eax

  v5 = 1LL;
  v6 = (HWND)hDlg;
  v8 = a3 - 2;
  if ( !v8 )
  {
    CManageLibraryLocationBase::_OnDestroy(this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((CLibraryPropHandler *)((char *)this + 1008));
    return v5;
  }
  v9 = v8 - 44;
  if ( !v9 )
  {
    return -1LL;
  }
  v10 = (unsigned int)(v9 - 32);
  if ( !(_DWORD)v10 )
  {
    if ( !*((_DWORD *)this + 111) )
    {
      return 0LL;
    }
    v20 = *(_DWORD *)(a5 + 16);
    if ( v20 == -209 )
    {
      *((_DWORD *)this + 110) = 1;
      return v5;
    }
    if ( v20 != -208 && v20 != -202 )
    {
      if ( v20 == -200 )
      {
        return v5;
      }
      return 0LL;
    }
    goto LABEL_47;
  }
  v10 = (unsigned int)(v10 - 194);
  if ( (_DWORD)v10 )
  {
    if ( (_DWORD)v10 != 1 )
    {
      return 0LL;
    }
    if ( !*((_DWORD *)this + 111) )
    {
      if ( (_WORD)a4 != 2 )
      {
        return 0LL;
      }
      *((_DWORD *)this + 110) = 1;
      v12 = (HWND)*((_QWORD *)this + 53);
      return EndDialog(v12, 1LL);
    }
    hDlg = 34662LL;
    if ( (unsigned __int16)a4 > 0x8766u )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x8768u:
          v11 = 1;
          goto LABEL_17;
        case 0x876Au:
          if ( (unsigned int)CLibraryPropHandler::_RestoreLibraryLocations(this) )
          {
            return v5;
          }
          *((_DWORD *)this + 249) = 1;
          *((_DWORD *)this + 248) = 0;
          goto LABEL_34;
        case 0x876Bu:
          if ( !PickIconDlg(v6, (PWSTR)this + 232, 0x104u, (int *)this + 246) )
          {
            return v5;
          }
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
          if ( IconW )
          {
            ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
          }
          *((_DWORD *)this + 247) = 1;
          goto LABEL_34;
      }
      if ( (unsigned __int16)a4 != 34668 )
      {
        return 0LL;
      }
      v13 = HIWORD(a4) == 1;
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
            v11 = 0;
LABEL_17:
            CManageLibraryLocationBase::_HandleSetDefaultSave(this, v11);
            return v5;
          }
          v12 = (HWND)*((_QWORD *)this + 53);
          *((_DWORD *)this + 110) = 1;
          return EndDialog(v12, 1LL);
        }
LABEL_47:
        v21 = CLibraryPropHandler::_OnApply(this, hDlg, v10);
        v12 = (HWND)*((_QWORD *)this + 53);
        if ( v21 < 0 )
        {
          SetWindowLongPtrW(v12, 0, -1LL);
          return v5;
        }
        return EndDialog(v12, 1LL);
      }
      v13 = HIWORD(a4) == 0;
    }
    if ( !v13 )
    {
      return v5;
    }
LABEL_34:
    *((_DWORD *)this + 10) = 1;
    CLibraryPropHandler::_OnLibraryChanged(this);
    return v5;
  }
  *((_DWORD *)this + 111) = (int)CLibraryPropHandler::_OnInit(this) >= 0;
  if ( *((_DWORD *)this + 11) )
  {
    CLibraryPropHandler::v_EnableAddLocationButton((HWND *)this, 0);
    CLibraryPropHandler::v_EnableRemoveLocationButton((HWND *)this, 0);
    CLibraryPropHandler::v_EnableDefaultSaveButton((HWND *)this, 0);
    CLibraryPropHandler::v_EnableDefaultPublicSaveButton((HWND *)this, 0);
    DlgItem = GetDlgItem(v6, 34668);
    EnableWindow(DlgItem, 0);
    v16 = GetDlgItem(v6, 34662);
    EnableWindow(v16, 0);
    v17 = GetDlgItem(v6, 34663);
    EnableWindow(v17, 0);
    v18 = GetDlgItem(v6, 34667);
    EnableWindow(v18, 0);
    v19 = GetDlgItem(v6, 34666);
    EnableWindow(v19, 0);
  }
  return v5;
}
