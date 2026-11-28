/*
 * XREFs of ??1CSplashScreenEvents@@EEAA@XZ @ 0x1803C464C
 * Callers:
 *     ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x1803C47C0 (--_GCSplashScreenEvents@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180122B10 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

void __fastcall CSplashScreenEvents::~CSplashScreenEvents(CSplashScreenEvents *this)
{
  *(_QWORD *)this = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_QWORD *)this + 1) = &CSplashScreenEvents::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CSplashScreenEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>'};
  *((_QWORD *)this + 5) = &CSplashScreenEvents::`vftable'{for `CSTARequiringThreadRefTaker'};
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)this + 8);
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenEvents *)((char *)this + 40));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>((__int64)this);
}
