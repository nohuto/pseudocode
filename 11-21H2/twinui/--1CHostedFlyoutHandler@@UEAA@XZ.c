/*
 * XREFs of ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180126390
 * Callers:
 *     ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x1801264D0 (--_GCHostedFlyoutHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180006BA4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activatio.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180126F24 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CHostedFlyoutHandler::~CHostedFlyoutHandler(CHostedFlyoutHandler *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
      do
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(*((_QWORD *)this + 8) + 8 * v3++);
      while ( v3 < *((_QWORD *)this + 9) );
      v2 = (void *)*((_QWORD *)this + 8);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>((__int64)this + 16);
  CThreadRefTaker::~CThreadRefTaker(this);
}
