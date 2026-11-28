/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x1800067C4
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x1800065E0 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(__int64 *a1, int a2)
{
  __int64 v2; // rax
  int (__fastcall *v5)(__int64 *, _QWORD, GUID *, __int64 **); // rbx
  __int64 *v6; // rbx
  __int64 v7; // rax
  HRESULT v8; // edi
  ULONG v9; // ecx
  __int64 v10; // rax
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v16; // [rsp+A0h] [rbp+30h] BYREF

  v2 = *a1;
  v16 = 0LL;
  v5 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 **))(v2 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  if ( v5(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v16) >= 0 )
  {
    v6 = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64 *))(*v16 + 8))(v16);
    pulRet = 0;
    v13 = 10;
    v7 = *v6;
    v12 = PKEY_ImmersiveApplication_KnownToSwitchers;
    propvarIn.vt = 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v7 + 40))(v6, &v12, &propvarIn);
    if ( v8 >= 0 )
    {
      if ( propvarIn.vt )
        v8 = PropVariantToUInt32(&propvarIn, &pulRet);
      else
        v8 = -2147023728;
    }
    PropVariantClear(&propvarIn);
    v9 = pulRet;
    propvarIn.vt = 19;
    if ( v8 == -2147023728 )
      v9 = 0;
    pulRet = a2 | v9;
    v10 = *v6;
    propvarIn.lVal = a2 | v9;
    (*(void (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v10 + 48))(
      v6,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &propvarIn);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
}
