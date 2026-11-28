/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062B6F8
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18062ADF0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x18062C4D4 (-_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x180023430 (ShouldNavPaneShowAllFolders.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180115264 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x1806296A8 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x180629A30 (-_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x180629B34 (-_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x180629D84 (-_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18062A9FC (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x18062ACCC (-_IsShared@CLibraryPropHandler@@AEAAHXZ.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062BFA8 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CDF0 (-v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CE30 (-v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CE70 (-v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     IsInUsersLibrariesFolder @ 0x18062FD0C (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnInit(CLibraryPropHandler *this)
{
  HWND DlgItem; // rax
  int v3; // ebx
  HWND v4; // rax
  int v5; // ebx
  HWND v6; // rax
  HRESULT v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  BOOL v10; // ebx
  HWND v11; // rax
  unsigned int v12; // ebx
  HWND v13; // rax
  HWND v14; // rax
  WPARAM v15; // rbx
  HWND v16; // rax
  __int64 v18; // [rsp+20h] [rbp-238h] BYREF
  int v19; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CLibraryPropHandler::v_EnableDefaultSaveButton(this, 0);
  CLibraryPropHandler::v_EnableDefaultPublicSaveButton(this, 0);
  CLibraryPropHandler::v_EnableRemoveLocationButton(this, 0);
  DlgItem = GetDlgItem(*((HWND *)this + 53), 34663);
  EnableWindow(DlgItem, 0);
  v3 = IsEqualGUID((const GUID *)this + 28, &GUID_NULL);
  v4 = GetDlgItem(*((HWND *)this + 53), 34666);
  EnableWindow(v4, v3 == 0);
  v5 = IsEqualGUID((const GUID *)this + 28, &GUID_NULL);
  v6 = GetDlgItem(*((HWND *)this + 53), 34667);
  EnableWindow(v6, v5 != 0);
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
      if ( (unsigned int)IsInUsersLibrariesFolder(*((_QWORD *)this + 41), v8, v9) )
      {
        v10 = ShouldNavPaneShowAllFolders() == 0;
        v11 = GetDlgItem(*((HWND *)this + 53), 34662);
        EnableWindow(v11, v10);
        v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 40) + 88LL))(*((_QWORD *)this + 40), &v19);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v12 = v19 & 1;
        v13 = GetDlgItem(*((HWND *)this + 53), 34662);
        SendMessageW(v13, 0xF1u, v12, 0LL);
      }
      else
      {
        v14 = GetDlgItem(*((HWND *)this + 53), 34662);
        EnableWindow(v14, 0);
      }
      v15 = (unsigned int)CLibraryPropHandler::_IsShared(this) != 0;
      v16 = GetDlgItem(*((HWND *)this + 53), 34663);
      SendMessageW(v16, 0xF1u, v15, 0LL);
      v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
             *((_QWORD *)this + 40),
             &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v18);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 40LL))(v18, &v19);
        if ( v7 >= 0 )
        {
          if ( v19 )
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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CManageLibraryLocationBase::_ConnectShellView((DWORD *)this);
    }
  }
  return (unsigned int)v7;
}
