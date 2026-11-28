/*
 * XREFs of ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x180010A80
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180004C20 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180010A50 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180004C70 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_RemoveSwitcherFlags(__int64 *a1, int a2)
{
  __int64 v2; // rax
  unsigned int v4; // esi
  int (__fastcall *v6)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-10h]
  unsigned int v11; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  __int64 v13; // [rsp+98h] [rbp+48h] BYREF

  v2 = *a1;
  v4 = 0;
  v12 = 0LL;
  v6 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v6(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v12) >= 0 )
  {
    v7 = v12;
    v13 = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v10 = 10;
    v9 = PKEY_ImmersiveApplication_KnownToSwitchers;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>((__int64)&v13, &v9, 0, &v11);
    v11 &= ~a2;
    DWORD2(v9) = v11;
    LOWORD(v9) = 19;
    if ( (*(int (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v7 + 48LL))(
           v7,
           &PKEY_ImmersiveApplication_KnownToSwitchers,
           &v9) >= 0 )
      v4 = v11;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return v4;
}
