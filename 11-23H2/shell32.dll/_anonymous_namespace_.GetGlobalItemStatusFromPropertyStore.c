/*
 * XREFs of _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 * Callees:
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int a2,
        _DWORD *a3,
        __int64 *a4,
        int *a5)
{
  int v8; // esi
  __int64 v9; // r8
  __int16 v10; // r9
  __int64 v11; // r8
  int v12; // r9d
  PROPERTYKEY v14; // [rsp+20h] [rbp-40h] BYREF
  ULONG v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  v16 = 0LL;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v16, a1, 0x400u);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v15 = 0;
    v14 = PKEY_StorageProviderStatus;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(
                &v16,
                (__int128 *)&v14,
                (ULONGLONG *)&v17) >= 0 )
    {
      if ( (v17 & 0x100) == 0 || a2 == 6 )
      {
        if ( SyncEngineError::IsOfflineModeError((unsigned int)v17, 0, v9, v17) )
        {
          *a3 = 6;
        }
        else if ( (v10 & 1) != 0 || (v10 & 2) != 0 || (v10 & 0x80u) != 0 || (v10 & 0x200) != 0 || (v10 & 0x400) != 0 )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    v14 = PKEY_StorageProviderError;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v16, (__int128 *)&v14, &v15) >= 0
      || (v14 = PKEY_StorageProviderError,
          (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(
                 &v16,
                 (__int128 *)&v14,
                 (LONG *)&v15) >= 0) )
    {
      if ( SyncEngineError::IsOfflineModeError(0LL, v15, v11, v15) )
      {
        *a3 = 6;
      }
      else if ( v12 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v12 = v15;
    }
    *a4 = v17;
    *a5 = v12;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v16);
  return (unsigned int)v8;
}
