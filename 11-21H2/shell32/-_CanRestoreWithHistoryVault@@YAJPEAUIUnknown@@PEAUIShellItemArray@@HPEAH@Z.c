/*
 * XREFs of ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180005E24 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x180008400 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18022B140 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _CanRestoreWithHistoryVault(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int v6; // r8d
  int v7; // edi
  WCHAR *v8; // rcx
  WCHAR *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem *v18; // [rsp+50h] [rbp-B0h] BYREF
  void *v19; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v20; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+74h] [rbp-8Ch] BYREF
  struct _GUID v24; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v25[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 1;
  v15 = 0LL;
  if ( a2
    && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v22) >= 0
    && v22 == 1
    && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
         a2,
         0LL,
         &v15) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v15->lpVtbl->GetAttributes)(v15, 0x40000000LL, &v23) >= 0
      && (v23 & 0x40000000) != 0 )
    {
      *a4 = 0;
      if ( !(unsigned int)IsItemUnderLibrary(v15) )
      {
        pszPath = 0LL;
        if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
          && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))v15->lpVtbl->GetDisplayName)(
               v15,
               2147844096LL,
               &pszPath) >= 0
          && (PathComparePaths(Dst, pszPath) & 2) != 0
          || PathIsNetworkPathW(pszPath) )
        {
          *a4 = 1;
        }
        else
        {
          ppv = 0LL;
          v20 = 0LL;
          if ( SHGetKnownFolderItem(
                 &FOLDERID_LocalAppData,
                 KF_FLAG_NO_ALIAS,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv) >= 0
            && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)ppv + 32LL))(ppv, &v20) >= 0
            && (int)CompareItems((IUnknown *)v20, (IUnknown *)v15, (enum COMPARE_ITEMS_RESULT *)v14) >= 0
            && (v14[0] & 0xA) != 0 )
          {
            *a4 = 1;
          }
          else
          {
            v19 = 0LL;
            v18 = 0LL;
            if ( SHGetKnownFolderItem(
                   &FOLDERID_Windows,
                   KF_FLAG_NO_ALIAS,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v19) >= 0
              && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v19 + 32LL))(v19, &v18) >= 0
              && (int)CompareItems((IUnknown *)v18, (IUnknown *)v15, (enum COMPARE_ITEMS_RESULT *)v14) >= 0
              && (v14[0] & 2) != 0 )
            {
              *a4 = 1;
            }
            else
            {
              v25[0] = FOLDERID_Windows;
              v25[1] = FOLDERID_ProgramFiles;
              v25[2] = FOLDERID_ProgramFilesX64;
              v25[3] = FOLDERID_ProgramFilesX86;
              v7 = 0;
              while ( 1 )
              {
                v17 = 0LL;
                if ( SHGetKnownFolderItem(
                       (const KNOWNFOLDERID *const)&v25[v7],
                       KF_FLAG_NO_ALIAS,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&v17) >= 0
                  && (int)CompareItems((IUnknown *)v17, (IUnknown *)v15, (enum COMPARE_ITEMS_RESULT *)v14) >= 0
                  && (v14[0] & 0xA) != 0 )
                {
                  break;
                }
                ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
                if ( (unsigned int)++v7 >= 4 )
                {
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
                  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
                  v8 = (WCHAR *)pszPath;
                  pszPath = 0LL;
                  CoTaskMemFree(v8);
                  goto LABEL_45;
                }
              }
              *a4 = 1;
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
        }
        v9 = (WCHAR *)pszPath;
        pszPath = 0LL;
        CoTaskMemFree(v9);
      }
    }
    else
    {
      if ( (int)GetKnownFolderId(v15, &v24, v6) >= 0 )
      {
        v10 = *(_QWORD *)&v24.Data1 - *(_QWORD *)&FOLDERID_Libraries.Data1;
        if ( *(_QWORD *)&v24.Data1 == *(_QWORD *)&FOLDERID_Libraries.Data1 )
          v10 = *(_QWORD *)v24.Data4 - *(_QWORD *)FOLDERID_Libraries.Data4;
        if ( !v10 )
          goto LABEL_44;
        v11 = *(_QWORD *)&v24.Data1 - *(_QWORD *)&FOLDERID_UsersLibraries.Data1;
        if ( *(_QWORD *)&v24.Data1 == *(_QWORD *)&FOLDERID_UsersLibraries.Data1 )
          v11 = *(_QWORD *)v24.Data4 - *(_QWORD *)FOLDERID_UsersLibraries.Data4;
        if ( !v11 )
          goto LABEL_44;
        v12 = *(_QWORD *)&v24.Data1 - *(_QWORD *)&FOLDERID_Desktop.Data1;
        if ( *(_QWORD *)&v24.Data1 == *(_QWORD *)&FOLDERID_Desktop.Data1 )
          v12 = *(_QWORD *)v24.Data4 - *(_QWORD *)FOLDERID_Desktop.Data4;
        if ( !v12 )
          goto LABEL_44;
      }
      if ( (unsigned int)IsLibrary(v15) )
LABEL_44:
        *a4 = 0;
    }
  }
LABEL_45:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
  return 0LL;
}
