/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CActionExecutionBroker@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(
        CActionExecutionBroker **a1)
{
  CActionExecutionBroker *v2; // rax
  int v3; // edi
  CActionExecutionBroker *v4; // rax
  CActionExecutionBroker *v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  CActionExecutionBroker *v10; // [rsp+30h] [rbp+8h] BYREF
  CActionExecutionBroker *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CActionExecutionBroker *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return (unsigned int)v3;
  }
  v4 = CActionExecutionBroker::CActionExecutionBroker(v2);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach((__int64 *)&v10, (__int64)v4);
  v5 = v10;
  v11 = 0LL;
  v3 = CActionExecutionBroker::RuntimeClassInitialize(v10);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v10);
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
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v6);
LABEL_13:
    v5 = v10;
  }
  *a1 = v5;
  Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
