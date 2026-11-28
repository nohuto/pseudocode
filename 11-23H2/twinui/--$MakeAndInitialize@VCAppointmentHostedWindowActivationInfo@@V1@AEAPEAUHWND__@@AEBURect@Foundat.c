/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801868E8
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801869FC (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEB_ea_1801869FC.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppointmentHostedWindowActivationInfo@@QEAA@XZ @ 0x180188C5C (--0CAppointmentHostedWindowActivationInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018AFC0 (-Attach@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentH.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18018E7E0 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect const &,enum Windows::UI::Popups::Placement &>(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3,
        int *a4)
{
  void *v8; // rax
  CAppointmentHostedWindowActivationInfo *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int128 v14; // xmm0
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  void *v17; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo((CAppointmentHostedWindowActivationInfo *)v8);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::Attach(&v18, v10);
    v11 = v18;
    v12 = *a4;
    v13 = *a2;
    *(_DWORD *)(v18 + 200) = 0;
    *(_DWORD *)(v11 + 136) = 320;
    *(_DWORD *)(v11 + 140) = 400;
    v14 = *a3;
    *(_DWORD *)(v11 + 160) = v12;
    *(_QWORD *)(v11 + 96) = v13;
    *(_OWORD *)(v11 + 144) = v14;
    v15 = *(_QWORD *)(v11 + 192);
    while ( v15 >= 0 )
    {
      if ( (_DWORD)v15 != 0x7FFFFFFF )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 192), v15 + 1, v15);
        if ( v16 != v15 )
          continue;
      }
      goto LABEL_9;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(2 * v15 + 16),
      (volatile int *)((unsigned __int64)v15 >> 63));
LABEL_9:
    *a1 = v18;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v18);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
    return 2147942414LL;
  }
}
