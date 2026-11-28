/*
 * XREFs of _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x1804F76EC
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1804F7894 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801A11D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18036FEEC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18036FEEC.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1804F6D4C (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1804F6DF8 (--$GetAsUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z @ 0x1804F8080 (-IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int a2,
        _DWORD *a3,
        _QWORD *a4,
        int *a5)
{
  int v8; // esi
  __int16 v9; // r9
  int v10; // r9d
  PROPERTYKEY v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  ULONGLONG v15; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  v14 = 0LL;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v14, a1, 0x400u);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v13 = 0;
    v12 = PKEY_StorageProviderStatus;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(&v14, (__int128 *)&v12, &v15) >= 0 )
    {
      if ( (v15 & 0x100) == 0 || a2 == 6 )
      {
        if ( (unsigned __int8)SyncEngineError::IsOfflineModeError((unsigned int)v15, 0LL) )
        {
          *a3 = 6;
        }
        else if ( (v9 & 1) != 0 || (v9 & 2) != 0 || (v9 & 0x80u) != 0 || (v9 & 0x200) != 0 || (v9 & 0x400) != 0 )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    v12 = PKEY_StorageProviderError;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                &v14,
                (__int128 *)&v12,
                (ULONG *)&v13) >= 0
      || (v12 = PKEY_StorageProviderError,
          (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(&v14, (__int128 *)&v12, &v13) >= 0) )
    {
      if ( (unsigned __int8)SyncEngineError::IsOfflineModeError(0LL, (unsigned int)v13) )
      {
        *a3 = 6;
      }
      else if ( v10 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v10 = v13;
    }
    *a4 = v15;
    *a5 = v10;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
  return (unsigned int)v8;
}
