/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x180150284
 * Callers:
 *     ??$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18014FEA0 (--$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x1801506E4 (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionExecutionBrokerCF@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBrokerCF@@@Z @ 0x180150FA4 (-Attach@-$ComPtr@VCActionExecutionBrokerCF@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBrokerCF@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBrokerCF,CActionExecutionBrokerCF,>(
        _QWORD *a1)
{
  void *v2; // rax
  CActionExecutionBrokerCF *v4; // rax
  void *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CActionExecutionBrokerCF::CActionExecutionBrokerCF((CActionExecutionBrokerCF *)v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBrokerCF>::Attach(&v6, v4);
    v5 = v6;
    if ( v6 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
