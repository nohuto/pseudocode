/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061F100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PickIconDlg @ 0x18024A150 (PickIconDlg.c)
 *     SHLoadLibraryFromItem @ 0x1803163BC (SHLoadLibraryFromItem.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180537338 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     s_GetLibraryPinnedState @ 0x18061FEF4 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18061FFB4 (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x1806202C4 (s_LSCTToFolderType.c)
 *     SetLibraryPinStateOnItem @ 0x180630AE0 (SetLibraryPinStateOnItem.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18063239C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1806323DC (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180632548 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1806331C0 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v4; // edi
  int ShellItemBasedOnSelectionModel; // esi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // eax
  HWND v14; // rbx
  int v15; // eax
  int Instance; // eax
  int v17; // eax
  CManageLibraryTaskBase *v18; // rbx
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWndParent[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v25; // [rsp+58h] [rbp-A8h] BYREF
  HWND hwnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v25 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v25);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_35;
  v6 = *((_DWORD *)this + 4);
  if ( !v6 )
  {
    GetWindowFromSite(*((IUnknown **)this - 1), hWndParent);
    v15 = CManageLibraryDialog::ShowDialog(v25, hWndParent[0], 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_34;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
      hwnd[0] = 0LL;
      Instance = CSaveLocationsTask::s_CreateInstance(phwnd, v25, 7LL, hwnd);
      v14 = hwnd[0];
      if ( Instance >= 0 )
      {
        *((_DWORD *)hwnd[0] + 14) |= 0x10u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v14);
      }
LABEL_18:
      if ( v14 )
        CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v14);
      goto LABEL_35;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 5;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( (unsigned int)(v12 - 1) > 1 )
              goto LABEL_35;
          }
        }
      }
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
      hwnd[0] = 0LL;
      v13 = CSaveLocationsTask::s_CreateInstance(phwnd, v25, 7LL, hwnd);
      v14 = hwnd[0];
      if ( v13 >= 0 )
      {
        ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((unsigned int *)this + 4), hWndParent);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          *(_OWORD *)(v14 + 19) = *(_OWORD *)hWndParent;
          *((_DWORD *)v14 + 14) |= 2u;
          ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v14);
        }
      }
      goto LABEL_18;
    }
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v25, v20);
    if ( ShellItemBasedOnSelectionModel < 0 )
      goto LABEL_35;
    LOBYTE(v4) = v20[0] == 0;
    v15 = SetLibraryPinStateOnItem(v25, v4);
LABEL_34:
    ShellItemBasedOnSelectionModel = v15;
    goto LABEL_35;
  }
  phwnd = 0LL;
  ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                     (__int64)v25,
                                     0,
                                     (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                     &phwnd);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    memset_0(pszIconFile, 0, 0x208uLL);
    piIconIndex = 0;
    if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) < 0 )
      goto LABEL_25;
    ShellItemBasedOnSelectionModel = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
    if ( ShellItemBasedOnSelectionModel >= 0 )
      piIconIndex = PathParseIconLocationW(pszIconFile);
    CoTaskMemFree(pv);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
LABEL_25:
      hwnd[0] = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), hwnd);
      if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
      {
        ShellItemBasedOnSelectionModel = 0;
        hWndParent[0] = 0LL;
        v17 = CSaveLocationsTask::s_CreateInstance(hwnd[0], v25, 7LL, hWndParent);
        v18 = (CManageLibraryTaskBase *)hWndParent[0];
        if ( v17 >= 0 )
        {
          ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(
                                             (CSaveLocationsTask *)hWndParent[0],
                                             pszIconFile,
                                             piIconIndex);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v18);
        }
        if ( v18 )
          CManageLibraryTaskBase::Release(v18);
      }
      else
      {
        ShellItemBasedOnSelectionModel = -2147467259;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&phwnd);
LABEL_35:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v25);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
