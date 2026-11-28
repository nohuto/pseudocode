/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180081360
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800812E0 (-CreateInstance@-$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DE0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CActivationErrorPopupFactory@@QEAA@XZ @ 0x18008145C (--0CActivationErrorPopupFactory@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014BCCC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupFactory,IUnknown,>(_QWORD *a1)
{
  CActivationErrorPopupFactory *v2; // rax
  CActivationErrorPopupFactory *v3; // rdi
  int v4; // ebx
  CActivationErrorPopupFactory *v6; // [rsp+20h] [rbp-48h] BYREF
  CActivationErrorPopupFactory *v7; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CActivationErrorPopupFactory *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v6 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    return (unsigned int)v4;
  }
  v3 = CActivationErrorPopupFactory::CActivationErrorPopupFactory(v2);
  v6 = v3;
  v7 = 0LL;
  v8[0] = IID_IActivationErrorPopupFactory;
  v8[1] = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CActivationErrorPopupFactory *)((char *)v3 + 72),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
         1uLL);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v6);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(CActivationErrorPopupFactory *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CActivationErrorPopupFactory *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
