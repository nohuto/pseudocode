/*
 * XREFs of ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBamThrottleSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBamThrottleSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBamThrottleSettings,IUnknown,>(_QWORD *a1)
{
  CBamThrottleSettings *v2; // rax
  DWORD *v3; // rdi
  signed int v4; // ebx
  CBamThrottleSettings *v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF
  CBamThrottleSettings *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CBamThrottleSettings *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return (unsigned int)v4;
  }
  v8 = v2;
  v3 = (DWORD *)CBamThrottleSettings::CBamThrottleSettings(v2);
  v7 = v3;
  v6 = 0LL;
  v4 = CBamThrottleSettings::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v7);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(DWORD *, GUID *, _QWORD *))v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
  (*(void (__fastcall **)(DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
