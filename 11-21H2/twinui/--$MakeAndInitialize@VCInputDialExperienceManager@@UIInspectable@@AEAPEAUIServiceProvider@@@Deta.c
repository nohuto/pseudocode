/*
 * XREFs of ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180028EE4
 * Callers:
 *     InputDialExperienceManager_CreateInstance @ 0x180028E90 (InputDialExperienceManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180028FC8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x1800298C4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180086880 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIClosable@Foundation@Windows@@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180271D0C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180271D0C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputDialExperienceManager,IInspectable,IServiceProvider * &>(
        CInputDialExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CInputDialExperienceManager *v4; // rax
  CInputDialExperienceManager *v5; // r14
  int CanCastTo; // ebx
  const GUID *v7; // rcx
  const GUID *v8; // r9
  const GUID *v9; // rcx
  __int64 v11; // r9
  CInputDialExperienceManager *v12; // [rsp+50h] [rbp+18h] BYREF
  CInputDialExperienceManager *v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (CInputDialExperienceManager *)operator new(0x2E0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  v13 = v4;
  v5 = CInputDialExperienceManager::CInputDialExperienceManager(v4);
  v12 = v5;
  CanCastTo = CInputDialExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      && !InlineIsEqualGUID(v7, v8) )
    {
      if ( InlineIsEqualGUID(v9, &GUID_599db028_e1d3_433d_9f90_32468634d59e) )
      {
        *a1 = v5;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::CanCastTo(
                      (char *)v5 + 8,
                      v11,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_6;
      }
      (*(void (__fastcall **)(CInputDialExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_6;
    }
    *a1 = v5;
    (*(void (__fastcall **)(CInputDialExperienceManager *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v12);
  return (unsigned int)CanCastTo;
}
