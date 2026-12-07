/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CImmersiveSessionIdleDetector@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSessionIdleDetector,IUnknown,>(_QWORD *a1)
{
  CImmersiveSessionIdleDetector *v2; // rax
  CImmersiveSessionIdleDetector *v3; // rdi
  int v4; // ebx
  CImmersiveSessionIdleDetector *v6; // [rsp+20h] [rbp-48h] BYREF
  CImmersiveSessionIdleDetector *v7; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CImmersiveSessionIdleDetector *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v6 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v7);
    return (unsigned int)v4;
  }
  v3 = CImmersiveSessionIdleDetector::CImmersiveSessionIdleDetector(v2);
  v6 = v3;
  v7 = 0LL;
  v8[0] = IID_IImmersiveSessionIdleDetector;
  v8[1] = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveSessionIdleDetector *)((char *)v3 + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
         1uLL);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v6);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(CImmersiveSessionIdleDetector *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CImmersiveSessionIdleDetector *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
