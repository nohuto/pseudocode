/*
 * XREFs of ??$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x1803905A0
 * Callers:
 *     ??$CreateClassFactory@VCShareFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180390290 (--$CreateClassFactory@VCShareFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x18039071C (--0CShareFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCShareFlowCF@@@WRL@Microsoft@@QEAAXPEAVCShareFlowCF@@@Z @ 0x180390830 (-Attach@-$ComPtr@VCShareFlowCF@@@WRL@Microsoft@@QEAAXPEAVCShareFlowCF@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareFlowCF,CShareFlowCF,>(_QWORD *a1)
{
  void *v2; // rax
  CShareFlowCF *v4; // rax
  void *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CShareFlowCF::CShareFlowCF((CShareFlowCF *)v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<CShareFlowCF>::Attach(&v6, v4);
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
