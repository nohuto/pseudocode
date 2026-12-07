/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z
 * Callers:
 *     ??$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCActionExecutionBrokerCF@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBrokerCF@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBrokerCF,CActionExecutionBrokerCF,>(
        __int64 *a1)
{
  CActionExecutionBrokerCF *v2; // rax
  CActionExecutionBrokerCF *v4; // rax
  __int64 v5; // rbx
  CActionExecutionBrokerCF *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CActionExecutionBrokerCF *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CActionExecutionBrokerCF::CActionExecutionBrokerCF(v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBrokerCF>::Attach((__int64 *)&v6, (__int64)v4);
    v5 = (__int64)v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(CActionExecutionBrokerCF *))(*(_QWORD *)v6 + 8LL))(v6);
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
