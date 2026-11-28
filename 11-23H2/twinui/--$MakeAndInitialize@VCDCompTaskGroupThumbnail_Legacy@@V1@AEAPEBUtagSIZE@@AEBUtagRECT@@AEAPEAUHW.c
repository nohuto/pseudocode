/*
 * XREFs of ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x180207494
 * Callers:
 *     ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x18020A898 (-CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUID.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CDCompTaskGroupThumbnail_Legacy@@QEAA@XZ @ 0x1802090C0 (--0CDCompTaskGroupThumbnail_Legacy@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x180209424 (--1-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18020D690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_18020D690.c)
 *     ?RuntimeClassInitialize@CDCompTaskGroupThumbnail_Legacy@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU4@I@Z @ 0x18020E680 (-RuntimeClassInitialize@CDCompTaskGroupThumbnail_Legacy@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompTaskGroupThumbnail_Legacy,CDCompTaskGroupThumbnail_Legacy,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,HWND__ * * &,unsigned int &>(
        CDCompTaskGroupThumbnail_Legacy **a1,
        const struct tagSIZE **a2,
        const struct tagRECT *a3,
        HWND *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7,
        HWND **a8,
        unsigned int *a9)
{
  void *v13; // rax
  int v14; // edi
  CDCompTaskGroupThumbnail_Legacy *v15; // rbx
  volatile int *v16; // rdx
  CDCompTaskGroupThumbnail_Legacy *v18; // [rsp+50h] [rbp-28h] BYREF
  void *v19; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v13;
  if ( !v13 )
  {
    v14 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
    return (unsigned int)v14;
  }
  v15 = CDCompTaskGroupThumbnail_Legacy::CDCompTaskGroupThumbnail_Legacy((CDCompTaskGroupThumbnail_Legacy *)v13);
  v18 = v15;
  v19 = 0LL;
  v14 = CDCompTaskGroupThumbnail_Legacy::RuntimeClassInitialize(v15, *a2, a3, *a4, *a5, *a6, *a7, *a8, *a9);
  if ( v14 < 0 )
  {
    Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(&v18);
    goto LABEL_5;
  }
  if ( v15 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CDCompTaskGroupThumbnail_Legacy *)((char *)v15 + 644), v16);
  *a1 = v15;
  if ( v15 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(v15);
  return 0LL;
}
