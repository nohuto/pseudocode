/*
 * XREFs of ??0TabletModeToast@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
TabletModeToast *__fastcall TabletModeToast::TabletModeToast(TabletModeToast *this)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(this);
  Microsoft::WRL::FtmBase::FtmBase((TabletModeToast *)((char *)this + 16));
  *((_DWORD *)this + 13) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::`vftable'{for `IWpnToastFeedback'};
  *((_QWORD *)this + 2) = &TabletModeToast::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &TabletModeToast::`vftable';
  *((_QWORD *)this + 1) = &TabletModeToast::`vftable'{for `IWpnToastFeedback'};
  *((_QWORD *)this + 2) = &TabletModeToast::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
