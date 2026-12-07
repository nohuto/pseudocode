/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 *     PCSetting::s_IsSettingItem
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        IUnknown *a2,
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
  WCHAR *v18; // rcx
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
  void *v31; // rcx
  struct IShellItemVtbl *v32; // rax
  HRESULT (__stdcall *v33)(IShellItem *, SIGDN, LPWSTR *); // rbx
  LPWSTR v34; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  LPWSTR v42; // [rsp+70h] [rbp-90h] BYREF
  DWORD v43[2]; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h]
  int v48; // [rsp+A0h] [rbp-60h]
  LPWSTR v49; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v50[2]; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  BYTE v52[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v53; // [rsp+C8h] [rbp-38h] BYREF
  LPCWSTR v54; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-28h]
  __int64 v56; // [rsp+E0h] [rbp-20h]
  struct IShellItem2 *v57; // [rsp+E8h] [rbp-18h] BYREF
  void *v58; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-8h] BYREF
  void *v60; // [rsp+100h] [rbp+0h] BYREF
  ULONG v61; // [rsp+108h] [rbp+8h] BYREF
  __int64 v62; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *String1; // [rsp+118h] [rbp+18h] BYREF
  __int64 v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  LPCWSTR v66; // [rsp+130h] [rbp+30h] BYREF
  __int64 v67; // [rsp+138h] [rbp+38h]
  __int64 v68; // [rsp+140h] [rbp+40h]
  LPCWSTR pszStr1; // [rsp+148h] [rbp+48h] BYREF
  __int64 v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v72; // [rsp+160h] [rbp+60h] BYREF
  __int64 v73; // [rsp+168h] [rbp+68h]
  __int64 v74; // [rsp+170h] [rbp+70h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 **v77; // [rsp+1D8h] [rbp+D8h]

  v77 = a4;
  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
  }
  v42 = 0LL;
  *(_QWORD *)v43 = 0LL;
  v44 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  pbHash = GPS_DEFAULT;
  v10 = 0;
  v62 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v62,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v49 = 0LL;
    *(_QWORD *)v50 = 0LL;
    v51 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    v11 = -1LL;
    LODWORD(v37) = PKEY_ItemNameDisplay.pid;
    *(GUID *)lpsz = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v50 = -1LL;
    v51 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v62, (__int128 *)lpsz, &v49) < 0 )
    {
LABEL_117:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &v42,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v42);
          v34 = v42;
          CharLowerBuffW(v42, v43[0]);
          v42 = 0LL;
          v44 = 0LL;
          *(_QWORD *)v43 = 0LL;
          *v6 = v34;
          if ( v5 )
          {
            *(_DWORD *)v5 = v10;
          }
        }
      }
      goto LABEL_121;
    }
    v38 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v38,
                a2,
                8u,
                (__int64)&unk_1804E6E40,
                0xDu) < 0 )
    {
LABEL_116:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v38);
      goto LABEL_117;
    }
    String1 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    pszStr1 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v70 = -1LL;
    *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
    v71 = -1LL;
    LODWORD(v37) = 25;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v38,
                (__int128 *)lpsz,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v64 = -1LL;
      *(_OWORD *)lpsz = PKEY_ItemId;
      v65 = -1LL;
      LODWORD(v37) = 8;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v38, (__int128 *)lpsz, &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v42,
                                                (__int64 *)&String1);
LABEL_115:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_116;
        }
      }
    }
    LODWORD(v37) = 2;
    *(_OWORD *)lpsz = PKEY_ConnectedSearch_Type;
    v72 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v38, (__int128 *)lpsz, &v61) >= 0 )
    {
      if ( ((v61 - 5) & 0xFFFFFFFC) == 0 && v61 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        *(_QWORD *)v43 = -1LL;
        v44 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              v49,
                                              (const struct CPropertyStoreHelper *)&v38,
                                              &v42);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          v10 = 1;
        }
        goto LABEL_114;
      }
      switch ( v61 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
          *(_QWORD *)v43 = -1LL;
          v44 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                v49,
                                                (const struct CPropertyStoreHelper *)&v38,
                                                &v42);
          if ( HashFromConnectedSearchSuggestion >= 0 )
          {
            v10 = 12;
          }
          goto LABEL_114;
        case 6u:
          pbData = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v47 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
          v47 = -1LL;
          LODWORD(v37) = PKEY_Link_TargetUrl.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v38,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            do
            {
              ++v11;
            }
            while ( *(_WORD *)&pbData[2 * v11] );
            HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v42,
                                                  L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
          *(_QWORD *)v43 = -1LL;
          v44 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                v49,
                                                (const struct CPropertyStoreHelper *)&v38,
                                                &v42);
          if ( HashFromConnectedSearchSuggestion >= 0 )
          {
            v10 = 11;
          }
          goto LABEL_114;
        default:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
          v73 = -1LL;
          *(_OWORD *)lpsz = PKEY_ConnectedSearch_HistoryTitle;
          v74 = -1LL;
          LODWORD(v37) = 21;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v38, (__int128 *)lpsz, &v72) < 0 )
          {
LABEL_114:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
            v6 = v77;
            goto LABEL_115;
          }
          pbData = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v47 = 0LL;
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
          v47 = -1LL;
          LODWORD(v37) = PKEY_AppUserModel_ID.pid;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v38,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
            v40 = -1LL;
            *(GUID *)lpsz = PKEY_ItemUrl.fmtid;
            v41 = -1LL;
            LODWORD(v37) = PKEY_ItemUrl.pid;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v38,
                        (__int128 *)lpsz,
                        (unsigned __int16 **)&v39) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
              *(_QWORD *)v43 = -1LL;
              v44 = -1LL;
              if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v38, (BYTE **)&v42) >= 0 )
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
              {
                ++v11;
              }
              while ( v39[v11] );
              HashData((BYTE *)v39, 2 * v11, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (__int64)&v42,
                                                    L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v54 = 0LL;
            v10 = 8;
            v55 = 0LL;
            v56 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
            v55 = -1LL;
            *(_OWORD *)lpsz = PKEY_AppUserModel_ActivationContext;
            v56 = -1LL;
            LODWORD(v37) = 20;
            v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v38,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v54);
            pbHash = GPS_DEFAULT;
            if ( v12 < 0 )
            {
              do
              {
                ++v11;
              }
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v42,
                      L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              v13 = -1LL;
              do
              {
                ++v13;
              }
              while ( v54[v13] );
              HashData((BYTE *)v54, 2 * v13, (BYTE *)&pbHash, 4u);
              LODWORD(a5) = 0;
              do
              {
                ++v11;
              }
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&a5, 4u);
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v42,
                      L"act_%u_%u",
                      (unsigned int)a5,
                      (unsigned int)pbHash);
            }
            HashFromConnectedSearchSuggestion = v14;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_114;
    }
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    v53 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 **))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v53) >= 0
      && PCSetting::s_IsSettingItem(v53) )
    {
      v39 = 0LL;
      v10 = 3;
      v40 = 0LL;
      v41 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      v40 = -1LL;
      v41 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0, v53, &v39);
      pbHash = GPS_DEFAULT;
      v18 = L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
      {
        v18 = (WCHAR *)v39;
      }
      do
      {
        ++v11;
      }
      while ( v18[v11] );
      HashData((BYTE *)v18, 2 * v11, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (__int64)&v42,
                                            L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      goto LABEL_113;
    }
    v60 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
    LODWORD(v37) = 10;
    *(_OWORD *)lpsz = PKEY_AppUserModel_BestShortcut;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v38,
                (__int64)lpsz,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v60) >= 0 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v47 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
      v47 = -1LL;
      LODWORD(v37) = PKEY_AppUserModel_ID.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v38,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v37 = 0LL;
        v20 = v60;
        v21 = *(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v60 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v37 = -1LL;
        if ( v21(v20, 2147844096LL, lpsz) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)lpsz);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          pbHash = GPS_DEFAULT;
          do
          {
            ++v11;
          }
          while ( lpsz[0][v11] );
          HashData((BYTE *)lpsz[0], 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v42,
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
        {
          ++v11;
        }
        while ( *(_WORD *)&v19[2 * v11] );
        HashData(v19, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v42,
                                              L"appid_%u",
                                              (unsigned int)pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_111;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    *(_QWORD *)v43 = -1LL;
    v44 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v38, (BYTE **)&v42) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_112:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v60);
LABEL_113:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
      v8 = a1;
      goto LABEL_114;
    }
    v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
    v67 = -1LL;
    *(GUID *)lpsz = PKEY_ItemType.fmtid;
    v68 = -1LL;
    LODWORD(v37) = PKEY_ItemType.pid;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v38,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v66) >= 0 )
    {
      v23 = v66;
      if ( StrCmpCW(v66, L"historyitem") && StrCmpCW(v23, L"favoriteitem") && StrCmpCW(v23, L".url") )
      {
        if ( !StrCmpCW(v23, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&v49);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v49);
          v24 = (BYTE *)v49;
          CharLowerBuffW(v49, v50[0]);
          pbHash = GPS_DEFAULT;
          do
          {
            ++v11;
          }
          while ( *(_WORD *)&v24[2 * v11] );
          HashData(v24, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v42,
                                                L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_110:
          p_pbData = &v66;
LABEL_111:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
          goto LABEL_112;
        }
      }
      else
      {
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        v40 = -1LL;
        *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
        v41 = -1LL;
        LODWORD(v37) = PKEY_Link_TargetUrl.pid;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v38,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v39) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( v39[v25] );
          HashData((BYTE *)v39, 2 * v25, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v42,
                                                L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        if ( v10 )
        {
          goto LABEL_110;
        }
      }
    }
    v59 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v59, a2, 8u, (__int64)&unk_1804E6F48, 2u) >= 0 )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
      v55 = -1LL;
      *(GUID *)lpsz = PKEY_ItemType.fmtid;
      v56 = -1LL;
      LODWORD(v37) = PKEY_ItemType.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v59,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&v54) >= 0
        && !StrCmpCW(v54, L"MusicSearch.CollectionResult") )
      {
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        v40 = -1LL;
        *(_OWORD *)lpsz = PKEY_ConnectedSearch_SuggestionDetailText;
        v41 = -1LL;
        LODWORD(v37) = 2;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v59,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v39) >= 0 )
        {
          v58 = 0LL;
          *(_OWORD *)lpsz = PKEY_DelegateIDList;
          LODWORD(v37) = 32;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &v38,
                      (__int64)lpsz,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v58) >= 0 )
          {
            LODWORD(pbData) = 0;
            *(_QWORD *)cchLength = v58;
            v47 = 0LL;
            v48 = 96;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v58 + 8LL))(v58);
            v57 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v57) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v37 = 0LL;
              v26 = v57;
              GetDisplayName = v57->lpVtbl->GetDisplayName;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v37 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))GetDisplayName)(
                     v26,
                     2147844096LL,
                     lpsz) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)lpsz);
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v28 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                {
                  ++v28;
                }
                while ( lpsz[0][v28] );
                HashData((BYTE *)lpsz[0], 2 * v28, (BYTE *)&pbHash, 4u);
                v29 = -1LL;
                *(_DWORD *)v52 = 0;
                do
                {
                  ++v29;
                }
                while ( v39[v29] );
                HashData((BYTE *)v39, 2 * v29, v52, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (__int64)&v42,
                                                      L"mus_%u_%u",
                                                      *(unsigned int *)v52,
                                                      (unsigned int)pbHash);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              v5 = a5;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
            v30 = v47;
            v47 = 0LL;
            if ( v30 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            }
            SafeRelease<IShellItem>((__int64 *)cchLength);
          }
          v31 = v58;
          if ( v58 )
          {
            v58 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v54);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v59);
    if ( !v10 )
    {
      v32 = (struct IShellItemVtbl *)a2->lpVtbl;
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v47 = 0LL;
      v33 = v32->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v47 = -1LL;
      if ( ((int (__fastcall *)(IUnknown *, __int64, BYTE **))v33)(a2, 2147844096LL, &pbData) < 0 )
      {
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        v40 = -1LL;
        *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
        v41 = -1LL;
        LODWORD(v37) = 25;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v38,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v39) >= 0
          && !StrCmpCW(v39, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v49);
          CharLowerBuffW(v49, v50[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&v49);
          pbHash = GPS_DEFAULT;
          do
          {
            ++v11;
          }
          while ( v49[v11] );
          HashData((BYTE *)v49, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v42,
                                                L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&pbData);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
        {
          ++v11;
        }
        while ( *(_WORD *)&pbData[2 * v11] );
        HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v42,
                                              L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_110;
  }
LABEL_121:
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v62);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
