/*
 * XREFs of ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x18039AEFC
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1801B5250 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180088914 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x18026E0A8 (FreeKnownFolderDefinitionFields.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x18039B138 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

_BOOL8 __fastcall IsRecycleBinKnownFolder(struct IKnownFolder *a1, LPCWCH *a2)
{
  WCHAR *v2; // rdi
  BOOL v5; // esi
  const GUID *v6; // r14
  struct IKnownFolderVtbl *lpVtbl; // rax
  char v8; // bl
  char v9; // bl
  LPCWCH lpString1; // [rsp+28h] [rbp-71h] BYREF
  PWSTR ppszPath; // [rsp+30h] [rbp-69h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-61h] BYREF
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+50h] [rbp-49h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IKnownFolder *, GUID *))a1->lpVtbl->GetId)(a1, &rguid1) >= 0 )
  {
    v6 = &FOLDERID_Profile;
    if ( !IsEqualGUID(&rguid1, &FOLDERID_Profile)
      && !IsEqualGUID(&rguid1, &FOLDERID_Public)
      && ((int (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a1->lpVtbl->GetFolderDefinition)(
           a1,
           &pKFD) >= 0 )
    {
      if ( (pKFD.dwAttributes & 2) != 0 || (unsigned int)(pKFD.category - 3) > 1 )
        goto LABEL_22;
      lpVtbl = a1->lpVtbl;
      lpString1 = 0LL;
      if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWCH *))lpVtbl->GetPath)(a1, 0x4000LL, &lpString1) < 0
        || !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(lpString1)
        || (unsigned int)PathOnNovellServer(lpString1) )
      {
        goto LABEL_20;
      }
      if ( IsEqualGUID(&pKFD.fidParent, &GUID_NULL) )
      {
        v5 = 1;
      }
      else
      {
        if ( SHGetKnownFolderPath(&pKFD.fidParent, 0x4000u, 0LL, &ppszPath) < 0 )
          goto LABEL_20;
        v8 = PathComparePaths(ppszPath, lpString1);
        CoTaskMemFree(ppszPath);
        LOBYTE(v5) = (v8 & 8) == 0;
        if ( (v8 & 8) != 0 )
        {
LABEL_18:
          if ( v5 )
          {
LABEL_19:
            *a2 = lpString1;
            lpString1 = 0LL;
LABEL_21:
            CoTaskMemFree(v2);
LABEL_22:
            FreeKnownFolderDefinitionFields(&pKFD);
            return v5;
          }
LABEL_20:
          v2 = (WCHAR *)lpString1;
          goto LABEL_21;
        }
      }
      if ( pKFD.category != KF_CATEGORY_PERUSER )
        v6 = &FOLDERID_Public;
      if ( SHGetKnownFolderPath(v6, 0x4000u, 0LL, &ppszPath) < 0 )
        goto LABEL_19;
      v9 = PathComparePaths(ppszPath, lpString1);
      CoTaskMemFree(ppszPath);
      v5 = (v9 & 8) == 0;
      goto LABEL_18;
    }
  }
  return v5;
}
