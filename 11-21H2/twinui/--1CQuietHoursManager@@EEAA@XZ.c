/*
 * XREFs of ??1CQuietHoursManager@@EEAA@XZ @ 0x180357278
 * Callers:
 *     ??_ECQuietHoursManager@@EEAAPEAXI@Z @ 0x180357430 (--_ECQuietHoursManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CQuietHoursManager::~CQuietHoursManager(CQuietHoursManager *this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *(_QWORD *)this = &CQuietHoursManager::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 5) = &CQuietHoursManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CQuietHoursManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 14) = &CQuietHoursManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 15) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (_TP_TIMER *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 25));
  }
  v3 = (_TP_TIMER *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 26));
  }
  if ( *((_QWORD *)this + 27) )
  {
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 27), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 27));
    if ( *((_QWORD *)this + 27) )
    {
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 28), 1);
      CloseThreadpoolTimer(*((PTP_TIMER *)this + 28));
    }
  }
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  CImmersiveShellComponent::~CImmersiveShellComponent((CQuietHoursManager *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
