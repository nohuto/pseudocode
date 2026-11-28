/*
 * XREFs of ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002DE5C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002DDE0 (-CreateInstance@-$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIFeedbackHubAppInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18002DF44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIF.c)
 *     ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x18002DFE8 (-RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellFeedbackService,IUnknown,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  CShellFeedbackService *v4; // rdi
  int v5; // esi

  *a1 = 0LL;
  v2 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v4 = (CShellFeedbackService *)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>(v2);
    *v3 = &CShellFeedbackService::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IFeedbackHubAppInfo>>'};
    v3[3] = &CShellFeedbackService::`vftable'{for `IImmersiveShellComponent'};
    v3[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
    v3[11] = &CShellFeedbackService::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFeedbackHubAppInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IFeedbackHubAppInfo>>'};
    v3[13] = 0LL;
    v5 = CShellFeedbackService::RuntimeClassInitialize(v4);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CShellFeedbackService *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    (*(void (__fastcall **)(CShellFeedbackService *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
