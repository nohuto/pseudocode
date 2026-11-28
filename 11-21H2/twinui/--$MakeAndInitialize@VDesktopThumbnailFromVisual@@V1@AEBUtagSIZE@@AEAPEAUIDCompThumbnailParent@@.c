/*
 * XREFs of ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA89C
 * Callers:
 *     ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EEF4C (-DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCom.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801EBD80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801F2D30 (-RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@.c)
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
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  DesktopThumbnailFromVisual *v12; // rdi
  int v13; // esi

  *a1 = 0LL;
  v10 = operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v12 = (DesktopThumbnailFromVisual *)v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(v10);
    *v11 = &DesktopThumbnailFromVisual::`vftable';
    v11[3] = &DesktopThumbnailFromVisual::`vftable'{for `IDCompThumbnail'};
    v11[4] = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v13 = DesktopThumbnailFromVisual::RuntimeClassInitialize(v12, a2, *a3, *a4, *a5, *a6);
    if ( v13 >= 0 )
    {
      (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v13 = 0;
    }
    (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
