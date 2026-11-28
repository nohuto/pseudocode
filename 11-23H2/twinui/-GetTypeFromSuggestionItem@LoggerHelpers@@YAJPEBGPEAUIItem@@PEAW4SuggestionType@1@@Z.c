/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801D6158
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801BCE70 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801D56CC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801D5D24 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180004AF4 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180101E90 (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101F36 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8104 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D4C34 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801D4C90 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801D5494 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801D6550 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     PropVariantToIDList @ 0x1801D6A98 (PropVariantToIDList.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A354 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 */

__int64 __fastcall LoggerHelpers::GetTypeFromSuggestionItem(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        enum LoggerHelpers::SuggestionType *a4)
{
  __int64 v4; // rax
  int ItemHistoryIdentity; // r14d
  int As; // eax
  char v9; // al
  bool v10; // bl
  BOOL v11; // eax
  void *v12; // rcx
  struct IShellItem *v13; // rcx
  unsigned __int16 *v15; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+38h] [rbp-41h]
  __int64 v17; // [rsp+40h] [rbp-39h]
  PROPERTYKEY v18; // [rsp+50h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT v20; // [rsp+78h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+17h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+F0h] [rbp+77h] BYREF
  struct IShellItem *v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = *(_QWORD *)a2;
  v24 = 0LL;
  *(_DWORD *)a3 = 3;
  ItemHistoryIdentity = (*(__int64 (__fastcall **)(const unsigned __int16 *, void *, GUID *, struct IShellItem **))(v4 + 72))(
                          a2,
                          &unk_1804CD548,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v24);
  if ( ItemHistoryIdentity >= 0 )
  {
    v23 = 0LL;
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (unsigned int)&v23,
                            (_DWORD)v24,
                            8,
                            (unsigned int)&unk_1804CD4E0,
                            5);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_45:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v23);
      goto LABEL_46;
    }
    v18.pid = 19;
    v18.fmtid = (GUID)PKEY_ConnectedSearch_IsHistoryItem;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v23, (__int128 *)&v18, &v22);
    if ( As == -2147023728 )
    {
      v9 = 0;
    }
    else
    {
      if ( As < 0 )
        goto LABEL_18;
      v9 = v22;
    }
    if ( v9 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      ItemHistoryIdentity = GetItemHistoryIdentity(
                              (const unsigned __int16 *)this,
                              v24,
                              GPS_FASTPROPERTIESONLY,
                              &v15,
                              (enum ConnectedSearchHistoryType *)&v22);
      if ( ItemHistoryIdentity >= 0 )
      {
        switch ( (_DWORD)v22 )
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
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_45;
    }
LABEL_18:
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v18 = PKEY_ItemType;
    v16 = -1LL;
    v17 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v23, (__int128 *)&v18, &v15) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v15,
             L"historyitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v15,
             L"favoriteitem",
             -1) == 2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v15,
             L".url",
             -1) == 2 )
      {
        *(_DWORD *)a3 = 10;
      }
      else
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               (const WCHAR *)L".appcontent-ms",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L"Search.Contact",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 11;
          goto LABEL_44;
        }
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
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
      v20.vt = 0;
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(
             v23,
             &PKEY_AppUserModel_BestShortcut,
             &v20) < 0
        || (int)PropVariantToIDList(&v20, &pv) < 0 )
      {
        v18.pid = 2;
        v18.fmtid = (GUID)PKEY_ConnectedSearch_Type;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    &v23,
                    (__int128 *)&v18,
                    (LONG *)&v22) < 0 )
        {
          v22 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v24,
                      &v22) >= 0
            && (unsigned int)GetKindFlags(v22) == 2 )
          {
            *(_DWORD *)a3 = 9;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        }
        else
        {
          v11 = 1;
          if ( (((_DWORD)v22 - 6) & 0xFFFFFFFB) != 0 )
          {
            if ( (_DWORD)v22 != 11
              || (pvar.vt = 0,
                  v18 = PKEY_AppUserModel_ID,
                  v10 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                               &v23,
                               (__int64)&v18,
                               &pvar) >= 0,
                  PropVariantClear(&pvar),
                  !v10) )
            {
              v11 = 0;
            }
          }
          *(_DWORD *)a3 = v11;
        }
      }
      else
      {
        *(_DWORD *)a3 = 2;
      }
      v12 = pv;
      pv = 0LL;
      CoTaskMemFree(v12);
      PropVariantClear(&v20);
    }
    goto LABEL_44;
  }
LABEL_46:
  v13 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)ItemHistoryIdentity;
}
