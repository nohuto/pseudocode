/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActionExecutionBrokerCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCActionExecutionBrokerCF@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBrokerCF@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBrokerCF,IUnknown,>(_QWORD *a1)
{
  CActionExecutionBrokerCF *v2; // rax
  CActionExecutionBrokerCF *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  CActionExecutionBrokerCF *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CActionExecutionBrokerCF *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CActionExecutionBrokerCF::CActionExecutionBrokerCF(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBrokerCF>::Attach((__int64 *)&v7, (__int64)v4);
    v5 = (__int64)v7;
    v6 = (**(__int64 (__fastcall ***)(CActionExecutionBrokerCF *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v7);
    return 2147942414LL;
  }
}
