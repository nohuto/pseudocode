/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005D2EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005D280 (-CreateInstance@-$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ??0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x18005D3AC (--0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18005D610 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072A30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A0DCC (--1-$ComPtr@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803A13F0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1803A13F0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingManager,IUnknown,>(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager **a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v2; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v3; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v4; // rbx
  int CanCastTo; // esi
  const GUID *v6; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r9
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v10; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)operator new(
                                                                    0x208uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return (unsigned int)CanCastTo;
  }
  v3 = (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::CSoftLandingManager(v2);
  v10 = 0LL;
  v4 = v3;
  v11 = v3;
  CanCastTo = Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingManager>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingManager>(&v11);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CSoftLandingManager *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v8, &GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1) )
  {
    *a1 = v4;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::CanCastTo(
                  (char *)v4 + 8,
                  v9,
                  a1);
    if ( CanCastTo < 0 )
      goto LABEL_5;
  }
  (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CSoftLandingManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release(v4);
  return (unsigned int)CanCastTo;
}
