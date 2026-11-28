/*
 * XREFs of ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18008C13C
 * Callers:
 *     InputDialExperienceManager_CreateInstance @ 0x180042FC0 (InputDialExperienceManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001CBB4 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180042CE8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E518 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802895C4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInputDialExperienceM.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputDialExperienceManager,IInspectable,IServiceProvider * &>(
        CInputDialExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CInputDialExperienceManager *v4; // rax
  CInputDialExperienceManager *v5; // rsi
  int CanCastTo; // edi
  const GUID *v7; // rcx
  __int64 v8; // rdx
  CInputDialExperienceManager *v10; // [rsp+40h] [rbp+8h] BYREF
  CInputDialExperienceManager *v11; // [rsp+50h] [rbp+18h] BYREF
  CInputDialExperienceManager *v12; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (CInputDialExperienceManager *)operator new(0x2E0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v11 = v4;
  if ( !v4 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return (unsigned int)CanCastTo;
  }
  v12 = v4;
  v5 = CInputDialExperienceManager::CInputDialExperienceManager(v4);
  v11 = v5;
  v10 = 0LL;
  CanCastTo = CInputDialExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((__int64 *)&v11);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, v7) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(CInputDialExperienceManager *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,IWeakReferenceSource,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::CanCastTo(
                  v5,
                  v8,
                  a1);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(CInputDialExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((__int64 *)&v11);
  return (unsigned int)CanCastTo;
}
