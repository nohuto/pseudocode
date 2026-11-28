/*
 * XREFs of ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180413E80
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801025B6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415A50 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredAppUsingPropertyStore(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  int v10; // edi
  __int64 v12[2]; // [rsp+40h] [rbp-48h] BYREF
  PROPERTYKEY v13; // [rsp+50h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+20h] BYREF

  v12[0] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  v13 = PKEY_AppUserModel_ID;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          v12,
          (__int128 *)&v13,
          (unsigned __int16 **)&pv);
  if ( v10 >= 0 )
  {
    v10 = CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, pv, a4, a5, a6 != 0, 0);
    CoTaskMemFree_0(pv);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v12);
  return (unsigned int)v10;
}
