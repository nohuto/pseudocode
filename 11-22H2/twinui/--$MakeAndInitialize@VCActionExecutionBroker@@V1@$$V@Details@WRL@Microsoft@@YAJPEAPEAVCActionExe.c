/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x180150658
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801516A0 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CActionExecutionBroker@@QEAA@XZ @ 0x180150BB8 (--0CActionExecutionBroker@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z @ 0x1801514DC (-Attach@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180151A78 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x180151C00 (-RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(
        CActionExecutionBroker **a1)
{
  void *v2; // rax
  int v3; // edi
  CActionExecutionBroker *v4; // rax
  CActionExecutionBroker *v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  CActionExecutionBroker *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
    return (unsigned int)v3;
  }
  v4 = CActionExecutionBroker::CActionExecutionBroker((CActionExecutionBroker *)v2);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(&v10, v4);
  v5 = v10;
  v11 = 0LL;
  v3 = CActionExecutionBroker::RuntimeClassInitialize(v10);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v10);
    goto LABEL_5;
  }
  if ( v5 )
  {
    v8 = *((_QWORD *)v5 + 19);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 19, v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v6);
LABEL_13:
    v5 = v10;
  }
  *a1 = v5;
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v10);
  return 0LL;
}
