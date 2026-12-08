/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSwitcherNotificationService::s_GetSwitcherFlags(__int64 *a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  int (__fastcall *v4)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  PROPERTYKEY v6; // [rsp+30h] [rbp-20h] BYREF
  ULONG v7; // [rsp+70h] [rbp+20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF
  __int64 v9; // [rsp+80h] [rbp+30h] BYREF

  v1 = *a1;
  v3 = 0;
  v8 = 0LL;
  v4 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v1 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  if ( v4(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v8) >= 0 )
  {
    v9 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v6.pid = 10;
    v6.fmtid = (GUID)PKEY_ImmersiveApplication_KnownToSwitchers;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v9, &v6, 0, &v7);
    v3 = v7;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return v3;
}
