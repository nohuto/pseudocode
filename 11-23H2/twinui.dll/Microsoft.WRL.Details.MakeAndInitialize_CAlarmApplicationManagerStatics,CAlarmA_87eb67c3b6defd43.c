/*
 * XREFs of ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z
 * Callers:
 *     ??$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAlarmApplicationManagerStatics,CAlarmApplicationManagerStatics,>(
        CAlarmApplicationManagerStatics **a1)
{
  CAlarmApplicationManagerStatics *v2; // rax
  CAlarmApplicationManagerStatics *v4; // rax
  CAlarmApplicationManagerStatics *v5; // rbx
  CAlarmApplicationManagerStatics *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CAlarmApplicationManagerStatics *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CAlarmApplicationManagerStatics::CAlarmApplicationManagerStatics(v2);
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CAlarmApplicationManagerStatics *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v5;
      (*(void (__fastcall **)(CAlarmApplicationManagerStatics *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else
    {
      *a1 = 0LL;
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
