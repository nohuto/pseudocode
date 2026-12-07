/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z
 * Callers:
 *     ??$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,CCortanaExperienceFlowCF,>(
        __int64 *a1)
{
  CCortanaExperienceFlowCF *v2; // rax
  CCortanaExperienceFlowCF *v4; // rax
  __int64 v5; // rbx
  CCortanaExperienceFlowCF *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CCortanaExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF>::Attach((__int64 *)&v6, (__int64)v4);
    v5 = (__int64)v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(CCortanaExperienceFlowCF *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
