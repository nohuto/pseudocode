/*
 * XREFs of ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAUIDCompThumbnail@@@Z
 * Callees:
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ
 *     ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompVirtualDesktopThumbnail **a1,
        struct tagSIZE **a2,
        __int64 a3,
        __int64 *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  CDCompVirtualDesktopThumbnail *v11; // rax
  unsigned int v12; // edi
  CDCompVirtualDesktopThumbnail *v13; // rbx
  int v14; // eax
  volatile int *v15; // rdx
  volatile int *v16; // rdx
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  CDCompVirtualDesktopThumbnail *v20; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (CDCompVirtualDesktopThumbnail *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v11;
  if ( !v11 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v20);
    return v12;
  }
  v13 = CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(v11);
  v20 = 0LL;
  v14 = CDCompMultiWindowThumbnail::RuntimeClassInitialize((__int64)v13, *a2, a3, *a4, *a5, *a6, *a7, 0, (__int64)v13);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2796LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(&v18, v16);
    goto LABEL_5;
  }
  if ( v13 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CDCompVirtualDesktopThumbnail *)((char *)v13 + 644), v15);
  }
  *a1 = v13;
  if ( v13 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(
      (__int64)v13,
      v15);
  }
  return 0LL;
}
