/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046F18
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180048BA0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180044E88 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x1800470D8 (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014BCCC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorManager,IUnknown,>(_QWORD *a1)
{
  CImmersiveMonitorManager *v2; // rax
  CImmersiveMonitorManager *v3; // rdi
  int v4; // ebx
  CImmersiveMonitorManager *v6; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveMonitorManager *v7; // [rsp+48h] [rbp+10h] BYREF
  CImmersiveMonitorManager *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CImmersiveMonitorManager *)operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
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
  v3 = CImmersiveMonitorManager::CImmersiveMonitorManager(v2);
  v7 = v3;
  v6 = 0LL;
  v4 = CImmersiveMonitorManager::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v7);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(CImmersiveMonitorManager *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
