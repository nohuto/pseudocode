/*
 * XREFs of ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180575A00
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180574F40 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     PathYetAnotherMakeUniqueName @ 0x180286000 (PathYetAnotherMakeUniqueName.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x180574E24 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 *     ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x1805757C8 (-_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x180575F1C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        char *a3,
        int *a4,
        struct IShellItem **a5)
{
  signed int v8; // ebx
  __int64 v9; // rdx
  WCHAR *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  __int64 v14; // rax
  char *v15; // r8
  WCHAR v16; // r9
  WCHAR *v17; // rax
  CExecuteOpenSearchDescription *v18; // rcx
  CExecuteOpenSearchDescription *v19; // rcx
  int v20; // ebx
  WCHAR *v21; // rcx
  struct ILocationDescription *v23; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v26; // [rsp+48h] [rbp-B8h] BYREF
  struct IItemNameLimits *v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMore[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+480h] [rbp+380h] BYREF

  *a5 = 0LL;
  *a4 = 0;
  ppv = 0LL;
  v8 = SHGetKnownFolderItem(
         &FOLDERID_SavedSearches,
         KF_FLAG_CREATE,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v8 >= 0 )
  {
    pszPathIn = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszPathIn);
    if ( v8 < 0 )
      goto LABEL_38;
    v8 = StringCchCopyW((char *)pszMore, 260LL, a3);
    if ( v8 < 0 )
      goto LABEL_38;
    v27[0] = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IItemNameLimits **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
           v27) >= 0 )
    {
      v8 = CheckCharsAndReplaceIfNecessary(v27[0], pszMore);
      if ( v8 < 0 )
        goto LABEL_37;
    }
    v9 = 260LL;
    v10 = pszMore;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v11 = (260 - v9) & -(__int64)(v9 != 0);
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
    {
      v12 = 260 - v11;
      v13 = &pszMore[v11];
      if ( v11 != 260 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L".searchConnector-ms" - (char *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v13++ = v16;
          --v14;
          --v12;
        }
        while ( v12 );
      }
      v17 = v13 - 1;
      if ( v12 )
        v17 = v13;
      *v17 = 0;
      v8 = v12 == 0 ? 0x8007007A : 0;
    }
    if ( v8 < 0 || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore), v8 < 0) )
    {
LABEL_37:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v27);
LABEL_38:
      v21 = (WCHAR *)pszPathIn;
      pszPathIn = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_39;
    }
    v26 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v26) < 0 )
      goto LABEL_29;
    v23 = 0LL;
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_QWORD *)v26 + 24LL))(
            v26,
            0LL,
            &BHID_SFObject,
            &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
            &v23);
    if ( v20 >= 0 )
    {
      if ( (unsigned int)CExecuteOpenSearchDescription::_IsSameLocation(v19, v23, a2) )
        *a4 = 1;
      else
        v20 = -2147467259;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
    if ( v20 >= 0 && *a4 )
    {
      v8 = StringCchCopyW((char *)pszUniqueName, 260LL, (char *)pszPathOut);
      if ( v8 >= 0 )
      {
LABEL_31:
        v23 = 0LL;
        v8 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, struct ILocationDescription **))a2)(
               a2,
               &GUID_0000010b_0000_0000_c000_000000000046,
               &v23);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct ILocationDescription *, WCHAR *, _QWORD))(*(_QWORD *)v23 + 48LL))(
                 v23,
                 pszUniqueName,
                 0LL);
          if ( v8 >= 0 )
            v8 = SHCreateItemFromParsingName(
                   pszUniqueName,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)a5);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
      }
    }
    else
    {
LABEL_29:
      v8 = CExecuteOpenSearchDescription::_ShowInstallDialog(v18, (const unsigned __int16 *)a3, a2);
      if ( v8 >= 0 )
      {
        if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPathOut, 0LL, pszMore) )
          goto LABEL_31;
        v8 = -2147467259;
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v26);
    goto LABEL_37;
  }
LABEL_39:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v8;
}
