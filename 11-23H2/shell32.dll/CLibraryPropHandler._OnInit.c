/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ
 * Callees:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ
 *     ?_IsShared@CLibraryPropHandler@@AEAAHXZ
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     IsInUsersLibrariesFolder
 *     ShouldNavPaneShowAllFolders
 */

__int64 __fastcall CLibraryPropHandler::_OnInit(CLibraryPropHandler *this)
{
  HWND DlgItem; // rax
  BOOL v3; // ebx
  HWND v4; // rax
  BOOL v5; // ebx
  HWND v6; // rax
  HRESULT v7; // ebx
  BOOL v8; // ebx
  HWND v9; // rax
  unsigned int v10; // ebx
  HWND v11; // rax
  HWND v12; // rax
  WPARAM v13; // rbx
  HWND v14; // rax
  __int64 v16; // [rsp+20h] [rbp-238h] BYREF
  int v17; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CLibraryPropHandler::v_EnableDefaultSaveButton((HWND *)this, 0);
  CLibraryPropHandler::v_EnableDefaultPublicSaveButton((HWND *)this, 0);
  CLibraryPropHandler::v_EnableRemoveLocationButton((HWND *)this, 0);
  DlgItem = GetDlgItem(*((HWND *)this + 53), 34663);
  EnableWindow(DlgItem, 0);
  v3 = IsEqualGUID((_QWORD *)this + 56, &GUID_NULL);
  v4 = GetDlgItem(*((HWND *)this + 53), 34666);
  EnableWindow(v4, !v3);
  v5 = IsEqualGUID((_QWORD *)this + 56, &GUID_NULL);
  v6 = GetDlgItem(*((HWND *)this + 53), 34667);
  EnableWindow(v6, v5);
  CLibraryPropHandler::_InitDlgIconAndPath(this);
  PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(
    (CLibraryPropHandler *)((char *)this + 1008),
    *((HWND *)this + 53));
  v7 = CLibraryPropHandler::_EnsureExplorerBrowser(this);
  if ( v7 >= 0 )
  {
    v7 = CManageLibraryLocationBase::_PopulateLocationExplorer(this);
    if ( v7 >= 0 )
    {
      CLibraryPropHandler::_FillTemplateComboBox((HWND *)this);
      if ( IsInUsersLibrariesFolder(*((struct IShellItem **)this + 41)) )
      {
        v8 = ShouldNavPaneShowAllFolders() == 0;
        v9 = GetDlgItem(*((HWND *)this + 53), 34662);
        EnableWindow(v9, v8);
        v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 40) + 88LL))(*((_QWORD *)this + 40), &v17);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
        v10 = v17 & 1;
        v11 = GetDlgItem(*((HWND *)this + 53), 34662);
        SendMessageW(v11, 0xF1u, v10, 0LL);
      }
      else
      {
        v12 = GetDlgItem(*((HWND *)this + 53), 34662);
        EnableWindow(v12, 0);
      }
      v13 = (unsigned int)CLibraryPropHandler::_IsShared(this) != 0;
      v14 = GetDlgItem(*((HWND *)this + 53), 34663);
      SendMessageW(v14, 0xF1u, v13, 0LL);
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
             *((_QWORD *)this + 40),
             &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v16);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 40LL))(v16, &v17);
        if ( v7 >= 0 )
        {
          if ( v17 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v7 = -2147024774;
            }
            else
            {
              v7 = 0;
              SetDlgItemTextW(*((HWND *)this + 53), 34661, Buffer);
            }
          }
          else
          {
            CLibraryPropHandler::_CalculateSize(this);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      CManageLibraryLocationBase::_ConnectShellView((DWORD *)this);
    }
  }
  return (unsigned int)v7;
}
