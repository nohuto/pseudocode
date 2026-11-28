/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180409788
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180407898 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E3DE2 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     RemoveHitHighlighting @ 0x180406C70 (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180408F9C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18040AE50 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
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
  BYTE *v18; // rdi
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v21; // [rsp+30h] [rbp-29h]
  BYTE v22[8]; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-11h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  BYTE *pbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 v27; // [rsp+68h] [rbp+Fh]
  __int64 v28; // [rsp+70h] [rbp+17h]
  unsigned __int16 *v29; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v30; // [rsp+80h] [rbp+27h]
  __int64 v31; // [rsp+88h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v8 = -1LL;
  LODWORD(v21) = PKEY_AppUserModel_ID.pid;
  *(GUID *)pszPath = PKEY_AppUserModel_ID.fmtid;
  *(_QWORD *)cchLength = -1LL;
  v25 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v9 = (BYTE *)lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    pbData = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    v27 = -1LL;
    *(_OWORD *)pszPath = PKEY_AppUserModel_ActivationContext;
    v28 = -1LL;
    LODWORD(v21) = 20;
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
              (__int64)&v29,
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
      *(_DWORD *)v22 = 0;
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, v22, 4u);
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v29,
              L"appid_%u_%u",
              *(unsigned int *)v22,
              pbHash);
    }
    v13 = v12;
    p_pbData = &pbData;
    goto LABEL_28;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  *(_OWORD *)pszPath = PKEY_Setting_SettingID;
  v25 = -1LL;
  LODWORD(v21) = 3;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v21 = 0LL;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            lpsz);
    if ( v13 >= 0 )
    {
      *(_QWORD *)v22 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
      v13 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v22);
      if ( v13 >= 0 )
      {
        pbData = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
        v27 = -1LL;
        v28 = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, *(_QWORD *)v22, &pbData);
        pbHash = 0;
        v16 = (BYTE *)L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v16 = pbData;
        do
          ++v8;
        while ( *(_WORD *)&v16[2 * v8] );
        HashData(v16, 2 * v8, (BYTE *)&pbHash, 4u);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v29,
                L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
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
  v25 = -1LL;
  LODWORD(v21) = PKEY_Link_TargetUrl.pid;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) < 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v21 = -1LL;
    v13 = RemoveHitHighlighting(a2, pszPath);
    if ( v13 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)pszPath);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(pszPath);
      v18 = (BYTE *)pszPath[0];
      CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
      pbHash = 0;
      do
        ++v8;
      while ( *(_WORD *)&v18[2 * v8] );
      HashData(v18, 2 * v8, (BYTE *)&pbHash, 4u);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v29,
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
          (__int64)&v29,
          L"act_%u",
          pbHash);
LABEL_29:
  if ( v13 >= 0 )
  {
    *a4 = v29;
    v29 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  return (unsigned int)v13;
}
