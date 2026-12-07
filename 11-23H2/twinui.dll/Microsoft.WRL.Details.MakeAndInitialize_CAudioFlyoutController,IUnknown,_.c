/*
 * XREFs of ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioFlyoutController@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioFlyoutController,IUnknown,>(_QWORD *a1)
{
  CAudioFlyoutController *v2; // rax
  CAudioFlyoutController *v3; // rdi
  int v4; // ebx
  CAudioFlyoutController *v6; // [rsp+30h] [rbp+8h] BYREF
  CAudioFlyoutController *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CAudioFlyoutController *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return (unsigned int)v4;
  }
  v3 = CAudioFlyoutController::CAudioFlyoutController(v2);
  v7 = v3;
  v6 = 0LL;
  v4 = CAudioFlyoutController::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v7);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(CAudioFlyoutController *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CAudioFlyoutController *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
