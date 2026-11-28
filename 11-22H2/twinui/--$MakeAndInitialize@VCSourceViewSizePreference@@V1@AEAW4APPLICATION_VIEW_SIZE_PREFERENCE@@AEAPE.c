/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1801F0760
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801F6C80 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x180152F1C (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCSourceViewSizePreference@@@Z @ 0x1801531D4 (-Attach@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCSourceViewSizePreference@.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180153F1C (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
        __int64 *a1,
        int *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  CSourceViewSizePreference *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // edx
  void *v18; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
    return (unsigned int)v10;
  }
  v11 = CSourceViewSizePreference::CSourceViewSizePreference((CSourceViewSizePreference *)v9);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<CSourceViewSizePreference>::Attach(&v19, (__int64)v11);
  v12 = *a4;
  v13 = v19;
  v14 = *a3;
  v15 = *a5;
  v16 = *a2;
  v18 = 0LL;
  v10 = CSourceViewSizePreference::RuntimeClassInitialize(v19, v16, v14, v12, v15);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    goto LABEL_5;
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  *a1 = v13;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return 0LL;
}
