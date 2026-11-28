/*
 * XREFs of ??1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x18005C570
 * Callers:
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x18005C300 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180015604 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18005CA48 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::~CSoftLandingManager(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  volatile int *v2; // rdx
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  SoftLandingTelemetry::PresentCreative::~PresentCreative((Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 200));
  v3 = (_TP_TIMER *)*((_QWORD *)this + 24);
  if ( v3 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v3);
  v4 = *((_QWORD *)this + 23);
  if ( v4 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 21);
  if ( v5 )
  {
    *((_QWORD *)this + 21) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      v5,
      v2);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>(this);
}
