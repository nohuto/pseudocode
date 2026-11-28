/*
 * XREFs of ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180075F00
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180075E80 (-CreateInstance@-$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18003844C (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??0CAudioFlyoutController@@QEAA@XZ @ 0x180075FBC (--0CAudioFlyoutController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014C21C (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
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
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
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
