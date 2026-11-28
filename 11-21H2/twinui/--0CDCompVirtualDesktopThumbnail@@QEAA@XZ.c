/*
 * XREFs of ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1801EC2F4
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA3BC (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDCompMultiWindowThumbnail@@QEAA@XZ @ 0x1801EC0F4 (--0CDCompMultiWindowThumbnail@@QEAA@XZ.c)
 */

CDCompVirtualDesktopThumbnail *__fastcall CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(
        CDCompVirtualDesktopThumbnail *this)
{
  CDCompMultiWindowThumbnail::CDCompMultiWindowThumbnail(this);
  *((_QWORD *)this + 79) = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *((_DWORD *)this + 161) = 1;
  *(_QWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompMultiWindowThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_QWORD *)this + 3) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)this + 79) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompMultiWindowThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_QWORD *)this + 3) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)this + 79) = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>>'};
  return this;
}
