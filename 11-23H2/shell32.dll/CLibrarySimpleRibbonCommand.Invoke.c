/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     PickIconDlg
 *     s_GetLibraryPinnedState
 *     s_GetShellItemBasedOnSelectionModel
 *     s_LSCTToFolderType
 *     SetLibraryPinStateOnItem
 *     SHLoadLibraryFromItem
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // edi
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
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  int Instance; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  CManageLibraryTaskBase *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v26; // [rsp+20h] [rbp-E0h]
  char v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWndParent[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v32; // [rsp+58h] [rbp-A8h] BYREF
  HWND hwnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v32 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((struct IUnknown **)this - 1),
                                     *((_DWORD *)this + 4),
                                     &v32,
                                     v26);
  if ( ShellItemBasedOnSelectionModel < 0 )
  {
    goto LABEL_35;
  }
  v6 = *((_DWORD *)this + 4);
  if ( !v6 )
  {
    GetWindowFromSite(*((IUnknown **)this - 1), hWndParent);
    v17 = CManageLibraryDialog::ShowDialog(v32, hWndParent[0], 0LL, 0LL, LMD_DEFAULT);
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
      Instance = CSaveLocationsTask::s_CreateInstance(
                   (ITEMIDLIST *)phwnd,
                   (IUnknown *)v32,
                   7,
                   (volatile signed __int32 **)hwnd);
      v14 = hwnd[0];
      if ( Instance >= 0 )
      {
        *((_DWORD *)hwnd[0] + 14) |= 0x10u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v14, v19, v20);
      }
LABEL_18:
      if ( v14 )
      {
        CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v14);
      }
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
            {
              goto LABEL_35;
            }
          }
        }
      }
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
      hwnd[0] = 0LL;
      v13 = CSaveLocationsTask::s_CreateInstance(
              (ITEMIDLIST *)phwnd,
              (IUnknown *)v32,
              7,
              (volatile signed __int32 **)hwnd);
      v14 = hwnd[0];
      if ( v13 >= 0 )
      {
        ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((_DWORD *)this + 4), (GUID *)hWndParent);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          *(_OWORD *)(v14 + 19) = *(_OWORD *)hWndParent;
          *((_DWORD *)v14 + 14) |= 2u;
          ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v14, v15, v16);
        }
      }
      goto LABEL_18;
    }
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState((__int64)v32, v27);
    if ( ShellItemBasedOnSelectionModel < 0 )
    {
      goto LABEL_35;
    }
    LOBYTE(v4) = v27[0] == 0;
    v17 = SetLibraryPinStateOnItem((IUnknown *)v32, v4);
LABEL_34:
    ShellItemBasedOnSelectionModel = v17;
    goto LABEL_35;
  }
  phwnd = 0LL;
  ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                     (__int64)v32,
                                     0,
                                     (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                     &phwnd);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    memset_0(pszIconFile, 0, 0x208uLL);
    piIconIndex = 0;
    if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) < 0 )
    {
      goto LABEL_25;
    }
    ShellItemBasedOnSelectionModel = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      piIconIndex = PathParseIconLocationW(pszIconFile);
    }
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
        v21 = CSaveLocationsTask::s_CreateInstance(
                (ITEMIDLIST *)hwnd[0],
                (IUnknown *)v32,
                7,
                (volatile signed __int32 **)hWndParent);
        v22 = (CManageLibraryTaskBase *)hWndParent[0];
        if ( v21 >= 0 )
        {
          ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(
                                             (CSaveLocationsTask *)hWndParent[0],
                                             (char *)pszIconFile,
                                             piIconIndex);
          if ( ShellItemBasedOnSelectionModel >= 0 )
          {
            ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v22, v23, v24);
          }
        }
        if ( v22 )
        {
          CManageLibraryTaskBase::Release(v22);
        }
      }
      else
      {
        ShellItemBasedOnSelectionModel = -2147467259;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&phwnd);
LABEL_35:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v32);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
