/*
 * XREFs of ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18024AC38
 * Callers:
 *     TrayClockFlyoutExperienceManager_CreateInstance @ 0x18024B0E0 (TrayClockFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E78A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICon_ea_1801E78A0.c)
 *     ??0CTrayClockFlyoutExperienceManager@@QEAA@XZ @ 0x18024AD4C (--0CTrayClockFlyoutExperienceManager@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18024ADC0 (--1-$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18024AE3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UITrayClockFlyoutExper.c)
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18024B01C (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayClockFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        CTrayClockFlyoutExperienceManager **a1,
        struct IServiceProvider **a2)
{
  void *v4; // rax
  int CanCastTo; // edi
  CTrayClockFlyoutExperienceManager *v6; // rbx
  const GUID *v7; // rcx
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  CTrayClockFlyoutExperienceManager *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( !v4 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return (unsigned int)CanCastTo;
  }
  v6 = CTrayClockFlyoutExperienceManager::CTrayClockFlyoutExperienceManager((CTrayClockFlyoutExperienceManager *)v4);
  v11 = v6;
  v10 = 0LL;
  CanCastTo = CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CTrayClockFlyoutExperienceManager>::~ComPtr<CTrayClockFlyoutExperienceManager>(&v11);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, v7) )
  {
    *a1 = v6;
    (*(void (__fastcall **)(CTrayClockFlyoutExperienceManager *))(*(_QWORD *)v6 + 8LL))(v6);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager,IWeakReferenceSource>::CanCastTo(
                  v6,
                  v8,
                  a1);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(CTrayClockFlyoutExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::Release((__int64)v6);
  return (unsigned int)CanCastTo;
}
