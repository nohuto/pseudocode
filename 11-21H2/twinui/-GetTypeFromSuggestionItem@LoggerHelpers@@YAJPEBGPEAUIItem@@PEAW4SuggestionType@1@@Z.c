/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801B9FC4
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801A16C0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801B9AAC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801B9E54 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180019144 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E3DE2 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18019C9A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B9184 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1801B91E0 (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801B9288 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801B9874 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     PropVariantToIDList @ 0x1801BA8EC (PropVariantToIDList.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180407898 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 */

__int64 __fastcall LoggerHelpers::GetTypeFromSuggestionItem(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        enum LoggerHelpers::SuggestionType *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v8)(const unsigned __int16 *, void *, GUID *, struct IShellItem **); // rbx
  int ItemHistoryIdentity; // r14d
  int As; // eax
  char v11; // al
  bool v12; // bl
  BOOL v13; // eax
  void *v14; // rcx
  unsigned __int16 *v16; // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h]
  __int64 v18; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v19; // [rsp+50h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT v21; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+100h] [rbp+77h] BYREF
  struct IShellItem *v25; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = *(_QWORD *)a2;
  *(_DWORD *)a3 = 3;
  v25 = 0LL;
  v8 = *(__int64 (__fastcall **)(const unsigned __int16 *, void *, GUID *, struct IShellItem **))(v4 + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  ItemHistoryIdentity = v8(a2, &unk_1804D3878, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v25);
  if ( ItemHistoryIdentity >= 0 )
  {
    v24 = 0LL;
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (unsigned int)&v24,
                            (_DWORD)v25,
                            8,
                            (unsigned int)&unk_1804D3890,
                            5);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_45:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v24);
      goto LABEL_46;
    }
    v19.pid = 19;
    v19.fmtid = (GUID)PKEY_ConnectedSearch_IsHistoryItem;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v24, (__int128 *)&v19, &v23);
    if ( As == -2147023728 )
    {
      v11 = 0;
    }
    else
    {
      if ( As < 0 )
        goto LABEL_18;
      v11 = v23;
    }
    if ( v11 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      ItemHistoryIdentity = GetItemHistoryIdentity(
                              (const unsigned __int16 *)this,
                              v25,
                              GPS_FASTPROPERTIESONLY,
                              &v16,
                              (enum ConnectedSearchHistoryType *)&v23);
      if ( ItemHistoryIdentity >= 0 )
      {
        switch ( (_DWORD)v23 )
        {
          case 1:
            goto LABEL_14;
          case 3:
            *(_DWORD *)a3 = 5;
            break;
          case 4:
            *(_DWORD *)a3 = 7;
            break;
          case 8:
            *(_DWORD *)a3 = 6;
            break;
          case 0xC:
LABEL_14:
            *(_DWORD *)a3 = 8;
            break;
        }
      }
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      goto LABEL_45;
    }
LABEL_18:
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v19 = PKEY_ItemType;
    v17 = -1LL;
    v18 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v24, (__int128 *)&v19, &v16) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v16,
             L"historyitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v16,
             L"favoriteitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v16,
             L".url",
             -1) == 2 )
      {
        *(_DWORD *)a3 = 10;
      }
      else
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v16,
               (const WCHAR *)L".appcontent-ms",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v16,
               L"Search.Contact",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 11;
          goto LABEL_44;
        }
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v16,
               (const WCHAR *)L".settingcontent-ms",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 4;
          goto LABEL_44;
        }
      }
    }
    if ( *(_DWORD *)a3 == 3 )
    {
      v21.vt = 0;
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v24 + 40LL))(
             v24,
             &PKEY_AppUserModel_BestShortcut,
             &v21) < 0
        || (int)PropVariantToIDList(&v21, &pv) < 0 )
      {
        v19.pid = 2;
        v19.fmtid = (GUID)PKEY_ConnectedSearch_Type;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    &v24,
                    (__int128 *)&v19,
                    (LONG *)&v23) < 0 )
        {
          v23 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v25,
                      &v23) >= 0
            && (unsigned int)GetKindFlags(v23) == 2 )
          {
            *(_DWORD *)a3 = 9;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        }
        else
        {
          v13 = 1;
          if ( (((_DWORD)v23 - 6) & 0xFFFFFFFB) != 0 )
          {
            if ( (_DWORD)v23 != 11
              || (pvar.vt = 0,
                  v19 = PKEY_AppUserModel_ID,
                  v12 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                               &v24,
                               (__int64)&v19,
                               &pvar) >= 0,
                  PropVariantClear(&pvar),
                  !v12) )
            {
              v13 = 0;
            }
          }
          *(_DWORD *)a3 = v13;
        }
      }
      else
      {
        *(_DWORD *)a3 = 2;
      }
      v14 = pv;
      pv = 0LL;
      CoTaskMemFree(v14);
      PropVariantClear(&v21);
    }
    goto LABEL_44;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return (unsigned int)ItemHistoryIdentity;
}
