/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCortanaExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,IUnknown,>(_QWORD *a1)
{
  CCortanaExperienceFlowCF *v2; // rax
  CCortanaExperienceFlowCF *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  CCortanaExperienceFlowCF *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CCortanaExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF>::Attach((__int64 *)&v7, (__int64)v4);
    v5 = (__int64)v7;
    v6 = (**(__int64 (__fastcall ***)(CCortanaExperienceFlowCF *, GUID *, _QWORD *))v7)(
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
