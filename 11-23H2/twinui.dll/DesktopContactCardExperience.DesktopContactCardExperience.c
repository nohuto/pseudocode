/*
 * XREFs of ??0DesktopContactCardExperience@@QEAA@XZ
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

DesktopContactCardExperience *__fastcall DesktopContactCardExperience::DesktopContactCardExperience(
        DesktopContactCardExperience *this)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(this);
  Microsoft::WRL::FtmBase::FtmBase((DesktopContactCardExperience *)((char *)this + 16));
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &DesktopContactCardExperience::`vftable';
  *((_QWORD *)this + 1) = &DesktopContactCardExperience::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &DesktopContactCardExperience::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
