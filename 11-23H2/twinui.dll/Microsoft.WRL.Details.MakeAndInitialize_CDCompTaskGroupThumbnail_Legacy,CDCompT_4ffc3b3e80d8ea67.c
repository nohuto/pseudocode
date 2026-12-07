/*
 * XREFs of ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z
 * Callers:
 *     ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z
 * Callees:
 *     ??0CDCompTaskGroupThumbnail_Legacy@@QEAA@XZ
 *     ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CDCompTaskGroupThumbnail_Legacy@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU4@I@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompTaskGroupThumbnail_Legacy,CDCompTaskGroupThumbnail_Legacy,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,HWND__ * * &,unsigned int &>(
        CDCompTaskGroupThumbnail_Legacy **a1,
        struct tagSIZE **a2,
        const struct tagRECT *a3,
        __int64 *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7,
        HWND **a8,
        unsigned int *a9)
{
  CDCompTaskGroupThumbnail_Legacy *v13; // rax
  int v14; // edi
  CDCompTaskGroupThumbnail_Legacy *v15; // rbx
  volatile int *v16; // rdx
  CDCompTaskGroupThumbnail_Legacy *v18; // [rsp+50h] [rbp-28h] BYREF
  CDCompTaskGroupThumbnail_Legacy *v19; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = (CDCompTaskGroupThumbnail_Legacy *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v13;
  if ( !v13 )
  {
    v14 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v19);
    return (unsigned int)v14;
  }
  v15 = CDCompTaskGroupThumbnail_Legacy::CDCompTaskGroupThumbnail_Legacy(v13);
  v18 = v15;
  v19 = 0LL;
  v14 = CDCompTaskGroupThumbnail_Legacy::RuntimeClassInitialize(v15, *a2, a3, *a4, *a5, *a6, *a7, *a8, *a9);
  if ( v14 < 0 )
  {
    Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>((__int64 *)&v18, v16);
    goto LABEL_5;
  }
  if ( v15 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CDCompTaskGroupThumbnail_Legacy *)((char *)v15 + 644), v16);
  }
  *a1 = v15;
  if ( v15 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(
      (__int64)v15,
      v16);
  }
  return 0LL;
}
