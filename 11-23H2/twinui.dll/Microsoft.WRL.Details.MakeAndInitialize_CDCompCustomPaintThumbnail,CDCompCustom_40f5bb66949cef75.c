/*
 * XREFs of ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CDCompCustomPaintThumbnail_CreateInstance@@YAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDCompCustomPaintThumbnail@@QEAAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompCustomPaintThumbnail,CDCompCustomPaintThumbnail,tagSIZE const &,enum CustomPaintThumbnailFlags &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompAbstractThumbnail **a1,
        const struct tagSIZE *a2,
        _DWORD *a3,
        struct IDCompThumbnailParent **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  CDCompAbstractThumbnail *v10; // rax
  CDCompAbstractThumbnail *v11; // rbx
  int v12; // edi
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  CDCompAbstractThumbnail *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (CDCompAbstractThumbnail *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v15 = v10;
  if ( !v10 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    return (unsigned int)v12;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(v10);
  *(_QWORD *)v11 = &CDCompCustomPaintThumbnail::`vftable';
  *((_QWORD *)v11 + 3) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)v11 + 74) = 0LL;
  v15 = 0LL;
  v12 = CDCompCustomPaintThumbnail::RuntimeClassInitialize((__int64)v11, a2, *a3, *a4, *a5, *a6, (__int64)v11);
  if ( v12 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    goto LABEL_5;
  }
  (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v11 + 8LL))(v11);
  *a1 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  return 0LL;
}
