/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040C268
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A354 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101F36 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     RemoveHitHighlighting @ 0x180409730 (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18040BA7C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18040D930 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct CPropertyStoreHelper *a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rbx
  BYTE *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // edi
  void *p_pbData; // rcx
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v16; // rcx
  BYTE *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // r9
  BYTE *v20; // rdi
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v23; // [rsp+30h] [rbp-29h]
  BYTE v24[8]; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-11h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-9h]
  __int64 v27; // [rsp+58h] [rbp-1h]
  BYTE *pbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 v29; // [rsp+68h] [rbp+Fh]
  __int64 v30; // [rsp+70h] [rbp+17h]
  unsigned __int16 *v31; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v32; // [rsp+80h] [rbp+27h]
  __int64 v33; // [rsp+88h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v8 = -1LL;
  LODWORD(v23) = PKEY_AppUserModel_ID.pid;
  *(GUID *)pszPath = PKEY_AppUserModel_ID.fmtid;
  *(_QWORD *)cchLength = -1LL;
  v27 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v9 = (BYTE *)lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    pbData = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    v29 = -1LL;
    *(_OWORD *)pszPath = PKEY_AppUserModel_ActivationContext;
    v30 = -1LL;
    LODWORD(v23) = 20;
    v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            a3,
            (__int128 *)pszPath,
            (unsigned __int16 **)&pbData);
    pbHash = 0;
    if ( v10 < 0 )
    {
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, (BYTE *)&pbHash, 4u);
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v31,
              L"appid_%u",
              pbHash);
    }
    else
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&pbData[2 * v11] );
      HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
      *(_DWORD *)v24 = 0;
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, v24, 4u);
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v31,
              L"appid_%u_%u",
              *(unsigned int *)v24,
              pbHash);
    }
    v13 = v12;
    p_pbData = &pbData;
    goto LABEL_28;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  *(_OWORD *)pszPath = PKEY_Setting_SettingID;
  v27 = -1LL;
  LODWORD(v23) = 3;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v23 = 0LL;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            lpsz);
    if ( v13 >= 0 )
    {
      *(_QWORD *)v24 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
      v13 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v24);
      if ( v13 >= 0 )
      {
        pbData = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
        v29 = -1LL;
        v30 = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, *(_QWORD *)v24, &pbData);
        pbHash = 0;
        v16 = (BYTE *)L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v16 = pbData;
        do
          ++v8;
        while ( *(_WORD *)&v16[2 * v8] );
        HashData(v16, 2 * v8, (BYTE *)&pbHash, 4u);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v31,
                L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
    }
LABEL_27:
    p_pbData = pszPath;
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
    goto LABEL_29;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  *(GUID *)pszPath = PKEY_Link_TargetUrl.fmtid;
  v27 = -1LL;
  LODWORD(v23) = PKEY_Link_TargetUrl.pid;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) < 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v23 = -1LL;
    v13 = RemoveHitHighlighting((__int64)a2, pszPath, v18, v19);
    if ( v13 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)pszPath);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(pszPath);
      v20 = (BYTE *)pszPath[0];
      CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
      pbHash = 0;
      do
        ++v8;
      while ( *(_WORD *)&v20[2 * v8] );
      HashData(v20, 2 * v8, (BYTE *)&pbHash, 4u);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v31,
              L"%s%u",
              a1,
              pbHash);
    }
    goto LABEL_27;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v17 = (BYTE *)lpsz;
  CharLowerBuffW(lpsz, cchLength[0]);
  pbHash = 0;
  do
    ++v8;
  while ( *(_WORD *)&v17[2 * v8] );
  HashData(v17, 2 * v8, (BYTE *)&pbHash, 4u);
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&v31,
          L"act_%u",
          pbHash);
LABEL_29:
  if ( v13 >= 0 )
  {
    *a4 = v31;
    v31 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  return (unsigned int)v13;
}
