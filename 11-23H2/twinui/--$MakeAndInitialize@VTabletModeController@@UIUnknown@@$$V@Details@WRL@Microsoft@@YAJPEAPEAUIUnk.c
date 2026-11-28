/*
 * XREFs of ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046D3C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180048A40 (-CreateInstance@-$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039250 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180045D6C (--0TabletModeController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014BCCC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeController,IUnknown,>(_QWORD *a1)
{
  TabletModeController *v2; // rax
  TabletModeController *v3; // rdi
  __int64 v4; // rdx
  char v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  TabletModeController *v9; // [rsp+40h] [rbp+8h] BYREF
  TabletModeController *v10; // [rsp+48h] [rbp+10h] BYREF
  TabletModeController *v11; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (TabletModeController *)operator new(0x318uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v10 = v2;
  if ( !v2 )
  {
    v7 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return (unsigned int)v7;
  }
  v11 = v2;
  v3 = TabletModeController::TabletModeController(v2);
  v10 = v3;
  v9 = 0LL;
  v7 = TabletModeController::RuntimeClassInitialize(v3, v4, v5, v6);
  if ( v7 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v10);
    goto LABEL_7;
  }
  v7 = (**(__int64 (__fastcall ***)(TabletModeController *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(TabletModeController *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v7;
}
