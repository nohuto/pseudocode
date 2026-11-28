/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1803630B4
 * Callers:
 *     ??$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180362DE0 (--$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x180363160 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@Z @ 0x180363220 (-Attach@-$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,CCortanaExperienceFlowCF,>(
        _QWORD *a1)
{
  unsigned int v1; // edi
  CCortanaExperienceFlowCF *v3; // rax
  CCortanaExperienceFlowCF *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (CCortanaExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(v3);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF>::Attach(&v7, v4);
    v5 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
