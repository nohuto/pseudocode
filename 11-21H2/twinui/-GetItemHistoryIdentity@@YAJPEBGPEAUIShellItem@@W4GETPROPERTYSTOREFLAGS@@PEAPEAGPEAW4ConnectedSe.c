/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180407898
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801B9FC4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180408D64 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180034800 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E3DE2 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801255A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18019CA18 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x180300F68 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180406F10 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x180408B58 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180408F9C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180409378 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180409788 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A270 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18040A368 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18040AE50 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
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
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v18; // rcx
  BYTE *v19; // rbx
  void *v20; // rbx
  int (__fastcall *v21)(void *, __int64, LPWSTR *); // rdi
  void *p_pbData; // rcx
  const WCHAR *v23; // rbx
  BYTE *v24; // rbx
  __int64 v25; // rax
  struct IShellItem2 *v26; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  struct IShellItemVtbl *v31; // rax
  HRESULT (__stdcall *v32)(IShellItem *, SIGDN, LPWSTR *); // rbx
  LPWSTR v33; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  LPWSTR v41; // [rsp+70h] [rbp-90h] BYREF
  DWORD v42[2]; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+98h] [rbp-68h]
  int v47; // [rsp+A0h] [rbp-60h]
  LPWSTR v48; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v49[2]; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  BYTE v51[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-38h] BYREF
  LPCWSTR v53; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-28h]
  __int64 v55; // [rsp+E0h] [rbp-20h]
  struct IShellItem2 *v56; // [rsp+E8h] [rbp-18h] BYREF
  void *v57; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v58; // [rsp+F8h] [rbp-8h] BYREF
  void *v59; // [rsp+100h] [rbp+0h] BYREF
  ULONG v60; // [rsp+108h] [rbp+8h] BYREF
  __int64 v61; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *String1; // [rsp+118h] [rbp+18h] BYREF
  __int64 v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  LPCWSTR v65; // [rsp+130h] [rbp+30h] BYREF
  __int64 v66; // [rsp+138h] [rbp+38h]
  __int64 v67; // [rsp+140h] [rbp+40h]
  LPCWSTR pszStr1; // [rsp+148h] [rbp+48h] BYREF
  __int64 v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v71; // [rsp+160h] [rbp+60h] BYREF
  __int64 v72; // [rsp+168h] [rbp+68h]
  __int64 v73; // [rsp+170h] [rbp+70h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 **v76; // [rsp+1D8h] [rbp+D8h]

  v76 = a4;
  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v41 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v43 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  pbHash = GPS_DEFAULT;
  v10 = 0;
  v61 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v61,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v48 = 0LL;
    *(_QWORD *)v49 = 0LL;
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v11 = -1LL;
    LODWORD(v36) = PKEY_ItemNameDisplay.pid;
    *(GUID *)lpsz = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v49 = -1LL;
    v50 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v61,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v48) < 0 )
    {
LABEL_116:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              (unsigned __int16 **)&v41,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v41);
          v33 = v41;
          CharLowerBuffW(v41, v42[0]);
          v41 = 0LL;
          v43 = 0LL;
          *(_QWORD *)v42 = 0LL;
          *v6 = (unsigned __int16 *)v33;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_120;
    }
    v37 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v37,
                a2,
                8u,
                (__int64)&unk_1804EDAD0,
                0xDu) < 0 )
    {
LABEL_115:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v37);
      goto LABEL_116;
    }
    String1 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    pszStr1 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v69 = -1LL;
    *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
    v70 = -1LL;
    LODWORD(v36) = 25;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v37,
                (__int128 *)lpsz,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v63 = -1LL;
      *(_OWORD *)lpsz = PKEY_ItemId;
      v64 = -1LL;
      LODWORD(v36) = 8;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v37, (__int128 *)lpsz, &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v41,
                                                (__int64)&String1);
LABEL_114:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_115;
        }
      }
    }
    LODWORD(v36) = 2;
    *(_OWORD *)lpsz = PKEY_ConnectedSearch_Type;
    v71 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v37, (__int128 *)lpsz, &v60) >= 0 )
    {
      if ( ((v60 - 5) & 0xFFFFFFFC) == 0 && v60 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        *(_QWORD *)v42 = -1LL;
        v43 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)v48,
                                              (const struct CPropertyStoreHelper *)&v37,
                                              (unsigned __int16 **)&v41);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_113;
      }
      switch ( v60 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
          *(_QWORD *)v42 = -1LL;
          v43 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)v48,
                                                (const struct CPropertyStoreHelper *)&v37,
                                                (unsigned __int16 **)&v41);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_113;
        case 6u:
          pbData = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v46 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
          v46 = -1LL;
          LODWORD(v36) = PKEY_Link_TargetUrl.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v37,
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
                                                  (__int64)&v41,
                                                  L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
          *(_QWORD *)v42 = -1LL;
          v43 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)v48,
                                                (const struct CPropertyStoreHelper *)&v37,
                                                (unsigned __int16 **)&v41);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_113;
        default:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
          v72 = -1LL;
          *(_OWORD *)lpsz = PKEY_ConnectedSearch_HistoryTitle;
          v73 = -1LL;
          LODWORD(v36) = 21;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v37, (__int128 *)lpsz, &v71) < 0 )
          {
LABEL_113:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
            v6 = v76;
            goto LABEL_114;
          }
          pbData = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v46 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          v40 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
          v46 = -1LL;
          LODWORD(v36) = PKEY_AppUserModel_ID.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v37,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            v39 = -1LL;
            *(GUID *)lpsz = PKEY_ItemUrl.fmtid;
            v40 = -1LL;
            LODWORD(v36) = PKEY_ItemUrl.pid;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v37,
                        (__int128 *)lpsz,
                        (unsigned __int16 **)&v38) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
              *(_QWORD *)v42 = -1LL;
              v43 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v37,
                          (unsigned __int16 **)&v41) >= 0 )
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
              while ( v38[v11] );
              HashData((BYTE *)v38, 2 * v11, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (__int64)&v41,
                                                    L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v53 = 0LL;
            v10 = 8;
            v54 = 0LL;
            v55 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
            v54 = -1LL;
            *(_OWORD *)lpsz = PKEY_AppUserModel_ActivationContext;
            v55 = -1LL;
            LODWORD(v36) = 20;
            v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v37,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v53);
            pbHash = GPS_DEFAULT;
            if ( v12 < 0 )
            {
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v41,
                      L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v53[v13] );
              HashData((BYTE *)v53, 2 * v13, (BYTE *)&pbHash, 4u);
              LODWORD(a5) = 0;
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&a5, 4u);
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v41,
                      L"act_%u_%u",
                      (unsigned int)a5,
                      (unsigned int)pbHash);
            }
            HashFromConnectedSearchSuggestion = v14;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_113;
    }
    lpVtbl = a2->lpVtbl;
    v52 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
    if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v52) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v52) )
    {
      v38 = 0LL;
      v10 = 3;
      v39 = 0LL;
      v40 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      v39 = -1LL;
      v40 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v52, &v38);
      pbHash = GPS_DEFAULT;
      v18 = (BYTE *)L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v18 = (BYTE *)v38;
      do
        ++v11;
      while ( *(_WORD *)&v18[2 * v11] );
      HashData(v18, 2 * v11, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (__int64)&v41,
                                            L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      goto LABEL_112;
    }
    v59 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
    LODWORD(v36) = 10;
    *(_OWORD *)lpsz = PKEY_AppUserModel_BestShortcut;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v37,
                (__int64)lpsz,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v59) >= 0 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
      v46 = -1LL;
      LODWORD(v36) = PKEY_AppUserModel_ID.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v37,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v36 = 0LL;
        v20 = v59;
        v21 = *(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v59 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v36 = -1LL;
        if ( v21(v20, 2147844096LL, lpsz) >= 0 )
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
                                                (__int64)&v41,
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
        v19 = pbData;
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&v19[2 * v11] );
        HashData(v19, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v41,
                                              L"appid_%u",
                                              (unsigned int)pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_110;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
    *(_QWORD *)v42 = -1LL;
    v43 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v37, (unsigned __int16 **)&v41) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_111:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
LABEL_112:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
      v8 = a1;
      goto LABEL_113;
    }
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
    v66 = -1LL;
    *(GUID *)lpsz = PKEY_ItemType.fmtid;
    v67 = -1LL;
    LODWORD(v36) = PKEY_ItemType.pid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v37,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v65) >= 0 )
    {
      v23 = v65;
      if ( StrCmpCW(v65, L"historyitem") && StrCmpCW(v23, L"favoriteitem") && StrCmpCW(v23, L".url") )
      {
        if ( !StrCmpCW(v23, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v48);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v48);
          v24 = (BYTE *)v48;
          CharLowerBuffW(v48, v49[0]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( *(_WORD *)&v24[2 * v11] );
          HashData(v24, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v41,
                                                L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_109:
          p_pbData = &v65;
LABEL_110:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
          goto LABEL_111;
        }
      }
      else
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v39 = -1LL;
        *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
        v40 = -1LL;
        LODWORD(v36) = PKEY_Link_TargetUrl.pid;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v37,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v38) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v25 = -1LL;
          do
            ++v25;
          while ( v38[v25] );
          HashData((BYTE *)v38, 2 * v25, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v41,
                                                L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        if ( v10 )
          goto LABEL_109;
      }
    }
    v58 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v58, a2, 8u, (__int64)&unk_1804EDBD8, 2u) >= 0 )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      v54 = -1LL;
      *(GUID *)lpsz = PKEY_ItemType.fmtid;
      v55 = -1LL;
      LODWORD(v36) = PKEY_ItemType.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v58,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&v53) >= 0
        && !StrCmpCW(v53, L"MusicSearch.CollectionResult") )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v39 = -1LL;
        *(_OWORD *)lpsz = PKEY_ConnectedSearch_SuggestionDetailText;
        v40 = -1LL;
        LODWORD(v36) = 2;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v58,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v38) >= 0 )
        {
          v57 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
          LODWORD(v36) = 32;
          *(_OWORD *)lpsz = PKEY_DelegateIDList;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &v37,
                      (__int64)lpsz,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v57) >= 0 )
          {
            LODWORD(pbData) = 0;
            *(_QWORD *)cchLength = v57;
            v46 = 0LL;
            v47 = 96;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v57 + 8LL))(v57);
            v56 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v56) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v36 = 0LL;
              v26 = v56;
              GetDisplayName = v56->lpVtbl->GetDisplayName;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v36 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))GetDisplayName)(
                     v26,
                     2147844096LL,
                     lpsz) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v28 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v28;
                while ( lpsz[0][v28] );
                HashData((BYTE *)lpsz[0], 2 * v28, (BYTE *)&pbHash, 4u);
                v29 = -1LL;
                *(_DWORD *)v51 = 0;
                do
                  ++v29;
                while ( v38[v29] );
                HashData((BYTE *)v38, 2 * v29, v51, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (__int64)&v41,
                                                      L"mus_%u_%u",
                                                      *(unsigned int *)v51,
                                                      (unsigned int)pbHash);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              v5 = a5;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
            v30 = v46;
            v46 = 0LL;
            if ( v30 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            SafeRelease<IShellItem>((__int64 *)cchLength);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v58);
    if ( !v10 )
    {
      v31 = a2->lpVtbl;
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v46 = 0LL;
      v32 = v31->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v46 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))v32)(a2, 2147844096LL, &pbData) < 0 )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v39 = -1LL;
        *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
        v40 = -1LL;
        LODWORD(v36) = 25;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v37,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v38) >= 0
          && !StrCmpCW(v38, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v48);
          CharLowerBuffW(v48, v49[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v48);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( v48[v11] );
          HashData((BYTE *)v48, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v41,
                                                L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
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
                                              (__int64)&v41,
                                              L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_109;
  }
LABEL_120:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v61);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
