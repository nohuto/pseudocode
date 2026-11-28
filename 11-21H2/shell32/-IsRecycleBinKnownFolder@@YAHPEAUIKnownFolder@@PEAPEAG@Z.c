/*
 * XREFs of ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180324A9C
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18016A05C (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180073E20 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x18020CE90 (FreeKnownFolderDefinitionFields.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x180324CEC (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

_BOOL8 __fastcall IsRecycleBinKnownFolder(struct IKnownFolder *a1, LPCWSTR *a2)
{
  WCHAR *v2; // rdi
  BOOL v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  struct IKnownFolderVtbl *lpVtbl; // rax
  __int64 v9; // rax
  char v10; // bl
  int v11; // ebx
  const GUID *v12; // rcx
  char v13; // bl
  LPCWSTR pszPath; // [rsp+20h] [rbp-59h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-51h] BYREF
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h]
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+40h] [rbp-39h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IKnownFolder *, __int64 *))a1->lpVtbl->GetId)(a1, &v17) >= 0 )
  {
    v6 = v17 - *(_QWORD *)&FOLDERID_Profile.Data1;
    if ( v17 == *(_QWORD *)&FOLDERID_Profile.Data1 )
      v6 = v18 - *(_QWORD *)FOLDERID_Profile.Data4;
    if ( v6 )
    {
      v7 = v17 - *(_QWORD *)&FOLDERID_Public.Data1;
      if ( v17 == *(_QWORD *)&FOLDERID_Public.Data1 )
        v7 = v18 - *(_QWORD *)FOLDERID_Public.Data4;
      if ( v7
        && ((int (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a1->lpVtbl->GetFolderDefinition)(
             a1,
             &pKFD) >= 0 )
      {
        if ( (pKFD.dwAttributes & 2) != 0 || (unsigned int)(pKFD.category - 3) > 1 )
          goto LABEL_28;
        lpVtbl = a1->lpVtbl;
        pszPath = 0LL;
        if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))lpVtbl->GetPath)(a1, 0x4000LL, &pszPath) < 0
          || !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(pszPath)
          || (unsigned int)PathOnNovellServer(pszPath) )
        {
          goto LABEL_26;
        }
        v9 = *(_QWORD *)&pKFD.fidParent.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&pKFD.fidParent.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v9 = *(_QWORD *)pKFD.fidParent.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v9 )
        {
          if ( SHGetKnownFolderPath(&pKFD.fidParent, 0x4000u, 0LL, &ppszPath) < 0 )
            goto LABEL_26;
          v10 = PathComparePaths(ppszPath, pszPath);
          CoTaskMemFree(ppszPath);
          v11 = v10 & 8;
          LOBYTE(v5) = v11 == 0;
          if ( (v11 & 8) != 0 )
            goto LABEL_26;
        }
        else
        {
          v5 = 1;
        }
        v12 = &FOLDERID_Profile;
        if ( pKFD.category != KF_CATEGORY_PERUSER )
          v12 = &FOLDERID_Public;
        if ( SHGetKnownFolderPath(v12, 0x4000u, 0LL, &ppszPath) >= 0 )
        {
          v13 = PathComparePaths(ppszPath, pszPath);
          CoTaskMemFree(ppszPath);
          v5 = (v13 & 8) == 0;
        }
        if ( v5 )
        {
          *a2 = pszPath;
          pszPath = 0LL;
LABEL_27:
          CoTaskMemFree(v2);
LABEL_28:
          FreeKnownFolderDefinitionFields(&pKFD);
          return v5;
        }
LABEL_26:
        v2 = (WCHAR *)pszPath;
        goto LABEL_27;
      }
    }
  }
  return v5;
}
