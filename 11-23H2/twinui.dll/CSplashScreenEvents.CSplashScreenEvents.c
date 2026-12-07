/*
 * XREFs of ??0CSplashScreenEvents@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCSplashScreenEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
CSplashScreenEvents *__fastcall CSplashScreenEvents::CSplashScreenEvents(CSplashScreenEvents *this)
{
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker((CSplashScreenEvents *)((char *)this + 40));
  *(_QWORD *)this = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_QWORD *)this + 1) = &CSplashScreenEvents::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_QWORD *)this + 5) = &CSplashScreenEvents::`vftable'{for `CSTARequiringThreadRefTaker'};
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 8) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 9);
  InitializeSRWLock((PSRWLOCK)this + 10);
  *((_QWORD *)this + 11) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  *((_DWORD *)this + 28) = 100;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return this;
}
