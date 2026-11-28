/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180187040
 * Callers:
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18018A1D8 (--R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x180189090 (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x18018B038 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18018E808 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180190374 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActiv.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        CRemoveAppointmentOperation **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct CAppointmentHostedWindowActivationInfo **a4)
{
  void *v8; // rax
  int v9; // edi
  CRemoveAppointmentOperation *v10; // rax
  struct CAppointmentHostedWindowActivationInfo *v11; // r9
  CRemoveAppointmentOperation *v12; // rbx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  volatile int *v15; // rdx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v19; // [rsp+20h] [rbp-18h] BYREF
  CRemoveAppointmentOperation *v20; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
    return (unsigned int)v9;
  }
  v10 = CRemoveAppointmentOperation::CRemoveAppointmentOperation((CRemoveAppointmentOperation *)v8);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v20, v10);
  v11 = *a4;
  v12 = v20;
  v13 = *a3;
  v14 = *a2;
  v19 = 0LL;
  v9 = CRemoveAppointmentOperation::RuntimeClassInitialize(v20, v14, v13, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v20);
    goto LABEL_5;
  }
  if ( v12 )
  {
    v17 = *((_QWORD *)v12 + 7);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 != 0x7FFFFFFF )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 7, v17 + 1, v17);
        if ( v18 != v17 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v17 + 16), v15);
LABEL_13:
    v12 = v20;
  }
  *a1 = v12;
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v20);
  return 0LL;
}
