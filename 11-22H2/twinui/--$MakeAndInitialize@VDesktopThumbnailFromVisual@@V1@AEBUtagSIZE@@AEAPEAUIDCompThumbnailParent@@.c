/*
 * XREFs of ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180208000
 * Callers:
 *     ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18020BA9C (-DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCom.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014C21C (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x18020947C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020EE50 (-RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopThumbnailFromVisual,DesktopThumbnailFromVisual,tagSIZE const &,IDCompThumbnailParent * &,IDCompositionVisual * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        DesktopThumbnailFromVisual **a1,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent **a3,
        struct IDCompositionVisual **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  DesktopThumbnailFromVisual *v10; // rax
  DesktopThumbnailFromVisual *v11; // rbx
  int v12; // edi
  DesktopThumbnailFromVisual *v14; // [rsp+30h] [rbp-28h] BYREF
  DesktopThumbnailFromVisual *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (DesktopThumbnailFromVisual *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v15 = v10;
  if ( !v10 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v15);
    return (unsigned int)v12;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(v10);
  *(_QWORD *)v11 = &DesktopThumbnailFromVisual::`vftable';
  *((_QWORD *)v11 + 3) = &DesktopThumbnailFromVisual::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)v11 + 74) = 0LL;
  v14 = v11;
  v15 = 0LL;
  v12 = DesktopThumbnailFromVisual::RuntimeClassInitialize(v11, a2, *a3, *a4, *a5, *a6);
  if ( v12 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&v14);
    goto LABEL_5;
  }
  (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(*(_QWORD *)v11 + 8LL))(v11);
  *a1 = v11;
  (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(*(_QWORD *)v11 + 16LL))(v11);
  return 0LL;
}
