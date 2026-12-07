/*
 * XREFs of ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CReadingPaneModuleInner::_CollectSqmData(LPVOID *this, struct IShellItem *a2)
{
  PROPERTYKEY v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    CoTaskMemFree(this[42]);
    this[42] = 0LL;
    v5 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v5, a2, 8u) >= 0 )
    {
      CoTaskMemFree(this[42]);
      v4 = PKEY_ItemType;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        &v5,
        (__int128 *)&v4,
        (unsigned __int16 **)this + 42);
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v5);
  }
}
