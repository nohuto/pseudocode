/*
 * XREFs of ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __m128i **a1,
        struct tagSIZE **a2,
        const struct tagRECT *a3,
        __int64 *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  volatile int *v11; // rax
  __m128i *v12; // rbx
  int v13; // edi
  volatile int *v14; // rdx
  volatile int *v16[2]; // [rsp+40h] [rbp-28h] BYREF
  volatile int *v17; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (volatile int *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = (__m128i *)v11;
  v17 = v11;
  v16[0] = v11;
  if ( !v11 )
  {
    v13 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v17);
    return (unsigned int)v13;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v11);
  v12->m128i_i64[0] = (__int64)&CDCompDesktopThumbnail::`vftable';
  v12[1].m128i_i64[1] = (__int64)&CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  v12[2].m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  v12[37].m128i_i64[0] = 0LL;
  v12[37].m128i_i64[1] = 0LL;
  v16[0] = (volatile int *)v12;
  v17 = 0LL;
  v13 = CDCompDesktopThumbnail::RuntimeClassInitialize(v12, *a2, a3, *a4, *a5, *a6, *a7);
  if ( v13 < 0 )
  {
    Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(v16);
    goto LABEL_5;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference(
    (Microsoft::WRL::Details *)((char *)&v12[36].m128i_u64[1] + 4),
    v14);
  *a1 = v12;
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(v16);
  return 0LL;
}
