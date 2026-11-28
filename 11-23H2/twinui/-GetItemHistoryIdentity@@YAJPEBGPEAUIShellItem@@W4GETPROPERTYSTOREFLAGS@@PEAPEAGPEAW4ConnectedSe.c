/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A354
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801D6158 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18040B834 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180004CBC (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101F36 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801534C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B8180 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801D6550 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1802F7118 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1804099C4 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18040B628 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18040BA7C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040BE58 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040C268 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040CD50 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18040CE48 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18040D930 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        struct IShellItem *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        unsigned __int16 **a4,
        enum ConnectedSearchHistoryType *a5)
{
  enum ConnectedSearchHistoryType *v5; // rdi
  unsigned __int16 **v6; // r12
  const unsigned __int16 *v8; // rbx
  int HashFromConnectedSearchSuggestion; // r14d
  int v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v20; // rcx
  BYTE *v21; // rbx
  void *v22; // rbx
  int (__fastcall *v23)(void *, __int64, LPWSTR *); // rdi
  void *p_pbData; // rcx
  const WCHAR *v25; // rbx
  BYTE *v26; // rbx
  __int64 v27; // rax
  struct IShellItem2 *v28; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  void *v33; // rcx
  struct IShellItemVtbl *v34; // rax
  HRESULT (__stdcall *v35)(IShellItem *, SIGDN, LPWSTR *); // rbx
  LPWSTR v36; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h]
  LPWSTR v44; // [rsp+70h] [rbp-90h] BYREF
  DWORD v45[2]; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+A0h] [rbp-60h]
  LPWSTR v51; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v52[2]; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  BYTE v54[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-38h] BYREF
  LPCWSTR v56; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  struct IShellItem2 *v59; // [rsp+E8h] [rbp-18h] BYREF
  void *v60; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-8h] BYREF
  void *v62; // [rsp+100h] [rbp+0h] BYREF
  ULONG v63; // [rsp+108h] [rbp+8h] BYREF
  __int64 v64; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *String1; // [rsp+118h] [rbp+18h] BYREF
  __int64 v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  LPCWSTR v68; // [rsp+130h] [rbp+30h] BYREF
  __int64 v69; // [rsp+138h] [rbp+38h]
  __int64 v70; // [rsp+140h] [rbp+40h]
  LPCWSTR pszStr1; // [rsp+148h] [rbp+48h] BYREF
  __int64 v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v74; // [rsp+160h] [rbp+60h] BYREF
  __int64 v75; // [rsp+168h] [rbp+68h]
  __int64 v76; // [rsp+170h] [rbp+70h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 **v79; // [rsp+1D8h] [rbp+D8h]

  v79 = a4;
  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v44 = 0LL;
  *(_QWORD *)v45 = 0LL;
  v46 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  pbHash = GPS_DEFAULT;
  v10 = 0;
  v64 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v64,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v51 = 0LL;
    *(_QWORD *)v52 = 0LL;
    v53 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
    v11 = -1LL;
    LODWORD(v39) = PKEY_ItemNameDisplay.pid;
    *(GUID *)lpsz = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v52 = -1LL;
    v53 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v64,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v51) < 0 )
    {
LABEL_117:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              (unsigned __int16 **)&v44,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v44);
          v36 = v44;
          CharLowerBuffW(v44, v45[0]);
          v44 = 0LL;
          v46 = 0LL;
          *(_QWORD *)v45 = 0LL;
          *v6 = (unsigned __int16 *)v36;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_121;
    }
    v40 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v40,
                a2,
                8u,
                (__int64)&unk_1804E6E40,
                0xDu) < 0 )
    {
LABEL_116:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v40);
      goto LABEL_117;
    }
    String1 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    pszStr1 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v72 = -1LL;
    *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
    v73 = -1LL;
    LODWORD(v39) = 25;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v40,
                (__int128 *)lpsz,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v66 = -1LL;
      *(_OWORD *)lpsz = PKEY_ItemId;
      v67 = -1LL;
      LODWORD(v39) = 8;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v40, (__int128 *)lpsz, &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v44,
                                                (__int64 *)&String1,
                                                v12,
                                                v13);
LABEL_115:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_116;
        }
      }
    }
    LODWORD(v39) = 2;
    *(_OWORD *)lpsz = PKEY_ConnectedSearch_Type;
    v74 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v40, (__int128 *)lpsz, &v63) >= 0 )
    {
      if ( ((v63 - 5) & 0xFFFFFFFC) == 0 && v63 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
        *(_QWORD *)v45 = -1LL;
        v46 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)v51,
                                              (const struct CPropertyStoreHelper *)&v40,
                                              (unsigned __int16 **)&v44);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_114;
      }
      switch ( v63 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
          *(_QWORD *)v45 = -1LL;
          v46 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)v51,
                                                (const struct CPropertyStoreHelper *)&v40,
                                                (unsigned __int16 **)&v44);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_114;
        case 6u:
          pbData = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v49 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
          v49 = -1LL;
          LODWORD(v39) = PKEY_Link_TargetUrl.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v40,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            do
              ++v11;
            while ( *(_WORD *)&pbData[2 * v11] );
            HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v44,
                                                  L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
          *(_QWORD *)v45 = -1LL;
          v46 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)v51,
                                                (const struct CPropertyStoreHelper *)&v40,
                                                (unsigned __int16 **)&v44);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_114;
        default:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
          v75 = -1LL;
          *(_OWORD *)lpsz = PKEY_ConnectedSearch_HistoryTitle;
          v76 = -1LL;
          LODWORD(v39) = 21;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v40, (__int128 *)lpsz, &v74) < 0 )
          {
LABEL_114:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v74);
            v6 = v79;
            goto LABEL_115;
          }
          pbData = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v49 = 0LL;
          v41 = 0LL;
          v42 = 0LL;
          v43 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
          v49 = -1LL;
          LODWORD(v39) = PKEY_AppUserModel_ID.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v40,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
            v42 = -1LL;
            *(GUID *)lpsz = PKEY_ItemUrl.fmtid;
            v43 = -1LL;
            LODWORD(v39) = PKEY_ItemUrl.pid;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v40,
                        (__int128 *)lpsz,
                        (unsigned __int16 **)&v41) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
              *(_QWORD *)v45 = -1LL;
              v46 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v40,
                          (unsigned __int16 **)&v44) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              pbHash = GPS_DEFAULT;
              do
                ++v11;
              while ( v41[v11] );
              HashData((BYTE *)v41, 2 * v11, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (__int64)&v44,
                                                    L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v56 = 0LL;
            v10 = 8;
            v57 = 0LL;
            v58 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
            v57 = -1LL;
            *(_OWORD *)lpsz = PKEY_AppUserModel_ActivationContext;
            v58 = -1LL;
            LODWORD(v39) = 20;
            v14 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v40,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v56);
            pbHash = GPS_DEFAULT;
            if ( v14 < 0 )
            {
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v44,
                      L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              v15 = -1LL;
              do
                ++v15;
              while ( v56[v15] );
              HashData((BYTE *)v56, 2 * v15, (BYTE *)&pbHash, 4u);
              LODWORD(a5) = 0;
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&a5, 4u);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v44,
                      L"act_%u_%u",
                      (unsigned int)a5,
                      (unsigned int)pbHash);
            }
            HashFromConnectedSearchSuggestion = v16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_114;
    }
    lpVtbl = a2->lpVtbl;
    v55 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
    if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v55) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v55) )
    {
      v41 = 0LL;
      v10 = 3;
      v42 = 0LL;
      v43 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      v42 = -1LL;
      v43 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v55, &v41);
      pbHash = GPS_DEFAULT;
      v20 = (BYTE *)L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v20 = (BYTE *)v41;
      do
        ++v11;
      while ( *(_WORD *)&v20[2 * v11] );
      HashData(v20, 2 * v11, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (__int64)&v44,
                                            L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      goto LABEL_113;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
    LODWORD(v39) = 10;
    *(_OWORD *)lpsz = PKEY_AppUserModel_BestShortcut;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v40,
                (__int64)lpsz,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v62) >= 0 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v49 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
      v49 = -1LL;
      LODWORD(v39) = PKEY_AppUserModel_ID.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v40,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v39 = 0LL;
        v22 = v62;
        v23 = *(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v62 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v39 = -1LL;
        if ( v23(v22, 2147844096LL, lpsz) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( lpsz[0][v11] );
          HashData((BYTE *)lpsz[0], 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v44,
                                                L"app_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        v5 = a5;
      }
      else
      {
        v10 = 2;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        v21 = pbData;
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&v21[2 * v11] );
        HashData(v21, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v44,
                                              L"appid_%u",
                                              (unsigned int)pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_111;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    *(_QWORD *)v45 = -1LL;
    v46 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v40, (unsigned __int16 **)&v44) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_112:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v62);
LABEL_113:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
      v8 = a1;
      goto LABEL_114;
    }
    v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v68);
    v69 = -1LL;
    *(GUID *)lpsz = PKEY_ItemType.fmtid;
    v70 = -1LL;
    LODWORD(v39) = PKEY_ItemType.pid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v40,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v68) >= 0 )
    {
      v25 = v68;
      if ( StrCmpCW(v68, L"historyitem") && StrCmpCW(v25, L"favoriteitem") && StrCmpCW(v25, L".url") )
      {
        if ( !StrCmpCW(v25, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v51);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v51);
          v26 = (BYTE *)v51;
          CharLowerBuffW(v51, v52[0]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( *(_WORD *)&v26[2 * v11] );
          HashData(v26, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v44,
                                                L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_110:
          p_pbData = &v68;
LABEL_111:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
          goto LABEL_112;
        }
      }
      else
      {
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        v42 = -1LL;
        *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
        v43 = -1LL;
        LODWORD(v39) = PKEY_Link_TargetUrl.pid;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v40,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v41) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v27 = -1LL;
          do
            ++v27;
          while ( v41[v27] );
          HashData((BYTE *)v41, 2 * v27, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v44,
                                                L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        if ( v10 )
          goto LABEL_110;
      }
    }
    v61 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v61, a2, 8u, (__int64)&unk_1804E6F48, 2u) >= 0 )
    {
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
      v57 = -1LL;
      *(GUID *)lpsz = PKEY_ItemType.fmtid;
      v58 = -1LL;
      LODWORD(v39) = PKEY_ItemType.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v61,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&v56) >= 0
        && !StrCmpCW(v56, L"MusicSearch.CollectionResult") )
      {
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        v42 = -1LL;
        *(_OWORD *)lpsz = PKEY_ConnectedSearch_SuggestionDetailText;
        v43 = -1LL;
        LODWORD(v39) = 2;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v61,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v41) >= 0 )
        {
          v60 = 0LL;
          *(_OWORD *)lpsz = PKEY_DelegateIDList;
          LODWORD(v39) = 32;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &v40,
                      (__int64)lpsz,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v60) >= 0 )
          {
            LODWORD(pbData) = 0;
            *(_QWORD *)cchLength = v60;
            v49 = 0LL;
            v50 = 96;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 8LL))(v60);
            v59 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v59) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v39 = 0LL;
              v28 = v59;
              GetDisplayName = v59->lpVtbl->GetDisplayName;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v39 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))GetDisplayName)(
                     v28,
                     2147844096LL,
                     lpsz) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v30 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v30;
                while ( lpsz[0][v30] );
                HashData((BYTE *)lpsz[0], 2 * v30, (BYTE *)&pbHash, 4u);
                v31 = -1LL;
                *(_DWORD *)v54 = 0;
                do
                  ++v31;
                while ( v41[v31] );
                HashData((BYTE *)v41, 2 * v31, v54, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (__int64)&v44,
                                                      L"mus_%u_%u",
                                                      *(unsigned int *)v54,
                                                      (unsigned int)pbHash);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              v5 = a5;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
            v32 = v49;
            v49 = 0LL;
            if ( v32 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            SafeRelease<IShellItem>((__int64 *)cchLength);
          }
          v33 = v60;
          if ( v60 )
          {
            v60 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v61);
    if ( !v10 )
    {
      v34 = a2->lpVtbl;
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v49 = 0LL;
      v35 = v34->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v49 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))v35)(a2, 2147844096LL, &pbData) < 0 )
      {
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        v42 = -1LL;
        *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
        v43 = -1LL;
        LODWORD(v39) = 25;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v40,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v41) >= 0
          && !StrCmpCW(v41, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v51);
          CharLowerBuffW(v51, v52[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v51);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( v51[v11] );
          HashData((BYTE *)v51, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v44,
                                                L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&pbData);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&pbData[2 * v11] );
        HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v44,
                                              L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_110;
  }
LABEL_121:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
