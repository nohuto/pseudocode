/*
 * XREFs of ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18025D458
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18025D7F0 (-CreateInstance@-$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x18025D550 (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIStepsRecording@@U?$ChainInterfaces@UIStringFeedback2@@UIStringFeedback@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIConnectionPoint@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18025D760 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIStepsRecording@@U-$Ch.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@U?$ChainInterfaces@UIStringFeedback2@@UIStringFeedback@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIConnectionPoint@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18025E370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFe_ea_18025E370.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PublicShellFeedbackBroker,IUnknown,>(
        PublicShellFeedbackBroker **a1)
{
  void *v2; // rax
  PublicShellFeedbackBroker *v4; // rbx
  const GUID *v5; // rcx
  __int64 v6; // r9
  int CanCastTo; // esi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return 2147942414LL;
  }
  v4 = PublicShellFeedbackBroker::PublicShellFeedbackBroker((PublicShellFeedbackBroker *)v2);
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v5, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a) )
  {
    *a1 = v4;
    CanCastTo = 0;
LABEL_7:
    (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_9;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStepsRecording,Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IConnectionPoint,Microsoft::WRL::FtmBase>::CanCastTo(
                (char *)v4 + 8,
                v6,
                a1);
  if ( CanCastTo >= 0 )
    goto LABEL_7;
LABEL_9:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IConnectionPoint,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)CanCastTo;
}
