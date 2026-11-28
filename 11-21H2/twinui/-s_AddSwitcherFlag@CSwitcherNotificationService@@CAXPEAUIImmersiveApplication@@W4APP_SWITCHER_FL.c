/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x1800345C8
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180034450 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1800347B4 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(__int64 *a1, int a2)
{
  __int64 v2; // rax
  int (__fastcall *v5)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  int v10; // [rsp+70h] [rbp+20h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v2 = *a1;
  v11 = 0LL;
  v5 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  if ( v5(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11) >= 0 )
  {
    v6 = v11;
    v12 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v9 = 10;
    v8 = PKEY_ImmersiveApplication_KnownToSwitchers;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v12, &v8, 0LL, &v10);
    LOWORD(v8) = 19;
    v10 |= a2;
    DWORD2(v8) = v10;
    (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v6 + 48LL))(
      v6,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &v8);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v12);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
}
