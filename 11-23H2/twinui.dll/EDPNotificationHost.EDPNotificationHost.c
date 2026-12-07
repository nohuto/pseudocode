/*
 * XREFs of ??0EDPNotificationHost@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??0CGITRegistrationList@@QEAA@XZ
 *     ??0CSafeElementListenerCB@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
EDPNotificationHost *__fastcall EDPNotificationHost::EDPNotificationHost(EDPNotificationHost *this)
{
  _QWORD *v2; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>((__int64)this);
  CSafeElementListenerCB::CSafeElementListenerCB((EDPNotificationHost *)((char *)this + 136));
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>>'};
  *((_QWORD *)this + 5) = &EDPNotificationHost::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &EDPNotificationHost::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>>'};
  *((_QWORD *)this + 14) = &EDPNotificationHost::`vftable'{for `IEnterpriseIdChangeNotificationProvider'};
  *((_QWORD *)this + 15) = &EDPNotificationHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommandHandler>'};
  *v2 = &EDPNotificationHost::`vftable';
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 12421;
  *((_DWORD *)this + 41) = SHTaskPoolGetUniqueContext(v2);
  CGITRegistrationList::CGITRegistrationList((EDPNotificationHost *)((char *)this + 168));
  *((_DWORD *)this + 54) = 0;
  return this;
}
