/*
 * XREFs of ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18030FDB0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18028C5CC (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18030983C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030B654 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18030DDB8 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _CanRestoreWithHistoryVault(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 v6; // r8
  int v7; // edi
  WCHAR *v8; // rcx
  WCHAR *v9; // rcx
  _BYTE v11[8]; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *v14; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v16; // [rsp+58h] [rbp-A8h] BYREF
  void *v17; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem *v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+74h] [rbp-8Ch] BYREF
  GUID rguid1; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v22[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 1;
  v12 = 0LL;
  if ( a2
    && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v19) >= 0
    && v19 == 1
    && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
         a2,
         0LL,
         &v12) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v12->lpVtbl->GetAttributes)(v12, 0x40000000LL, &v20) >= 0
      && (v20 & 0x40000000) != 0 )
    {
      *a4 = 0;
      if ( !(unsigned int)IsItemUnderLibrary(v12) )
      {
        pszPath = 0LL;
        if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
          && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))v12->lpVtbl->GetDisplayName)(
               v12,
               2147844096LL,
               &pszPath) >= 0
          && (PathComparePaths(Dst, pszPath) & 2) != 0
          || PathIsNetworkPathW(pszPath) )
        {
          *a4 = 1;
LABEL_13:
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszPath);
          goto LABEL_38;
        }
        ppv = 0LL;
        v14 = 0LL;
        if ( SHGetKnownFolderItem(
               &FOLDERID_LocalAppData,
               KF_FLAG_NO_ALIAS,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv) >= 0
          && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)ppv + 32LL))(ppv, &v14) >= 0
          && (int)CompareItems((IUnknown *)v14, (IUnknown *)v12, (enum COMPARE_ITEMS_RESULT *)v11) >= 0
          && (v11[0] & 0xA) != 0 )
        {
          *a4 = 1;
LABEL_19:
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
          goto LABEL_13;
        }
        v17 = 0LL;
        v16 = 0LL;
        if ( SHGetKnownFolderItem(
               &FOLDERID_Windows,
               KF_FLAG_NO_ALIAS,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v17) >= 0
          && (*(int (__fastcall **)(void *, struct IShellItem **))(*(_QWORD *)v17 + 32LL))(v17, &v16) >= 0
          && (int)CompareItems((IUnknown *)v16, (IUnknown *)v12, (enum COMPARE_ITEMS_RESULT *)v11) >= 0
          && (v11[0] & 2) != 0 )
        {
          *a4 = 1;
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
          goto LABEL_19;
        }
        v22[0] = FOLDERID_Windows;
        v22[1] = FOLDERID_ProgramFiles;
        v22[2] = FOLDERID_ProgramFilesX64;
        v22[3] = FOLDERID_ProgramFilesX86;
        v7 = 0;
        while ( 1 )
        {
          v18 = 0LL;
          if ( SHGetKnownFolderItem(
                 (const KNOWNFOLDERID *const)&v22[v7],
                 KF_FLAG_NO_ALIAS,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&v18) >= 0
            && (int)CompareItems((IUnknown *)v18, (IUnknown *)v12, (enum COMPARE_ITEMS_RESULT *)v11) >= 0
            && (v11[0] & 0xA) != 0 )
          {
            break;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
          if ( (unsigned int)++v7 >= 4 )
          {
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
            v8 = (WCHAR *)pszPath;
            pszPath = 0LL;
            CoTaskMemFree(v8);
            goto LABEL_38;
          }
        }
        *a4 = 1;
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
        v9 = (WCHAR *)pszPath;
        pszPath = 0LL;
        CoTaskMemFree(v9);
      }
    }
    else if ( (int)GetKnownFolderId(v12, &rguid1, v6) >= 0
           && (IsEqualGUID(&rguid1, &FOLDERID_Libraries)
            || IsEqualGUID(&rguid1, &FOLDERID_UsersLibraries)
            || IsEqualGUID(&rguid1, &FOLDERID_Desktop))
           || IsLibrary(v12) )
    {
      *a4 = 0;
    }
  }
LABEL_38:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  return 0LL;
}
