/*
 * XREFs of ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008978C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VExpansionExperienceController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180089720 (-CreateInstance@-$SimpleClassFactory@VExpansionExperienceController@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800885A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x18008983C (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ??0ExpansionExperienceController@@QEAA@XZ @ 0x180089AD4 (--0ExpansionExperienceController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801232E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1801232E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ExpansionExperienceController,IUnknown,>(
        ExpansionExperienceController **a1)
{
  ExpansionExperienceController *v2; // rax
  ExpansionExperienceController *v3; // rdi
  int CanCastTo; // ebx
  const GUID *v5; // rcx
  const GUID *v7; // rcx
  __int64 v8; // r9

  *a1 = 0LL;
  v2 = (ExpansionExperienceController *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = ExpansionExperienceController::ExpansionExperienceController(v2);
  CanCastTo = ExpansionExperienceController::RuntimeClassInitialize(v3);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(ExpansionExperienceController *))(*(_QWORD *)v3 + 8LL))(v3);
      CanCastTo = 0;
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v7, &GUID_db147050_dcbf_4699_abaf_273e512e2a91) )
    {
      *a1 = v3;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                    (char *)v3 + 8,
                    v8,
                    a1);
      if ( CanCastTo < 0 )
        goto LABEL_5;
    }
    (*(void (__fastcall **)(ExpansionExperienceController *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_5:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release((__int64)v3);
  return (unsigned int)CanCastTo;
}
