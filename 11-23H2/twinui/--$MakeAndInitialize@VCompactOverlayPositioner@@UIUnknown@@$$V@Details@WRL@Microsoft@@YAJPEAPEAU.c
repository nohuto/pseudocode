/*
 * XREFs of ??$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180079CA0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180079C20 (-CreateInstance@-$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x180079D54 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ @ 0x180079F4C (-RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014BCCC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CompactOverlayPositioner,IUnknown,>(_QWORD *a1)
{
  CompactOverlayPositioner *v2; // rax
  CompactOverlayPositioner *v3; // rdi
  int v4; // ebx
  CompactOverlayPositioner *v6; // [rsp+40h] [rbp+8h] BYREF
  CompactOverlayPositioner *v7; // [rsp+48h] [rbp+10h] BYREF
  CompactOverlayPositioner *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CompactOverlayPositioner *)operator new(0x220uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return (unsigned int)v4;
  }
  v8 = v2;
  v3 = CompactOverlayPositioner::CompactOverlayPositioner(v2);
  v7 = v3;
  v6 = 0LL;
  v4 = CompactOverlayPositioner::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v7);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(CompactOverlayPositioner *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CompactOverlayPositioner *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
