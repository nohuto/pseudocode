/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x18035DD20
 * Callers:
 *     ??$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18035DA00 (--$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x18035DDD4 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@Z @ 0x18035DE90 (-Attach@-$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,CCortanaExperienceFlowCF,>(
        _QWORD *a1)
{
  void *v2; // rax
  CCortanaExperienceFlowCF *v4; // rax
  void *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CCortanaExperienceFlowCF::CCortanaExperienceFlowCF((CCortanaExperienceFlowCF *)v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF>::Attach(&v6, v4);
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
