/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18057D5E4
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18057CCD8 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x18057E3C8 (-_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x180008900 (ShouldNavPaneShowAllFolders.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18057B568 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x18057B8F4 (-_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x18057B9F8 (-_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x18057BC58 (-_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18057C8DC (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x18057CBB4 (-_IsShared@CLibraryPropHandler@@AEAAHXZ.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18057DE98 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18057ECF0 (-v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18057ED30 (-v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18057ED70 (-v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     IsInUsersLibrariesFolder @ 0x180581B34 (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnInit(HWND *this)
{
  HWND DlgItem; // rax
  char *v3; // rax
  BOOL v4; // ebx
  HWND v5; // rax
  char *v6; // rax
  BOOL v7; // ebx
  HWND v8; // rax
  HRESULT v9; // ebx
  __int64 v10; // rdx
  BOOL v11; // ebx
  HWND v12; // rax
  unsigned int v13; // ebx
  HWND v14; // rax
  HWND v15; // rax
  WPARAM v16; // rbx
  HWND v17; // rax
  __int64 v19; // [rsp+20h] [rbp-238h] BYREF
  int v20; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CLibraryPropHandler::v_EnableDefaultSaveButton((CLibraryPropHandler *)this, 0);
  CLibraryPropHandler::v_EnableDefaultPublicSaveButton((CLibraryPropHandler *)this, 0);
  CLibraryPropHandler::v_EnableRemoveLocationButton((CLibraryPropHandler *)this, 0);
  DlgItem = GetDlgItem(this[53], 34663);
  EnableWindow(DlgItem, 0);
  v3 = (char *)this[56] - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = (char *)this[57] - *(_QWORD *)GUID_NULL.Data4;
  v4 = v3 != 0LL;
  v5 = GetDlgItem(this[53], 34666);
  EnableWindow(v5, v4);
  v6 = (char *)this[56] - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = (char *)this[57] - *(_QWORD *)GUID_NULL.Data4;
  v7 = v6 == 0LL;
  v8 = GetDlgItem(this[53], 34667);
  EnableWindow(v8, v7);
  CLibraryPropHandler::_InitDlgIconAndPath((CLibraryPropHandler *)this);
  v9 = CLibraryPropHandler::_EnsureExplorerBrowser((CLibraryPropHandler *)this);
  if ( v9 >= 0 )
  {
    v9 = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryLocationBase *)this);
    if ( v9 >= 0 )
    {
      CLibraryPropHandler::_FillTemplateComboBox(this);
      if ( (unsigned int)IsInUsersLibrariesFolder(this[41], v10) )
      {
        v11 = ShouldNavPaneShowAllFolders() == 0;
        v12 = GetDlgItem(this[53], 34662);
        EnableWindow(v12, v11);
        v9 = (*(__int64 (__fastcall **)(HWND, int *))(*(_QWORD *)this[40] + 88LL))(this[40], &v20);
        if ( v9 < 0 )
          return (unsigned int)v9;
        v13 = v20 & 1;
        v14 = GetDlgItem(this[53], 34662);
        SendMessageW(v14, 0xF1u, v13, 0LL);
      }
      else
      {
        v15 = GetDlgItem(this[53], 34662);
        EnableWindow(v15, 0);
      }
      v16 = (unsigned int)CLibraryPropHandler::_IsShared((CLibraryPropHandler *)this) != 0;
      v17 = GetDlgItem(this[53], 34663);
      SendMessageW(v17, 0xF1u, v16, 0LL);
      v9 = (**(__int64 (__fastcall ***)(HWND, GUID *, __int64 *))this[40])(
             this[40],
             &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v19);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v20);
        if ( v9 >= 0 )
        {
          if ( v20 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v9 = -2147024774;
            }
            else
            {
              v9 = 0;
              SetDlgItemTextW(this[53], 34661, Buffer);
            }
          }
          else
          {
            CLibraryPropHandler::_CalculateSize((CLibraryPropHandler *)this);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CManageLibraryLocationBase::_ConnectShellView((DWORD *)this);
    }
  }
  return (unsigned int)v9;
}
