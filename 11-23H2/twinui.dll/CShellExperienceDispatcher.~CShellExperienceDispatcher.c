/*
 * XREFs of ??1CShellExperienceDispatcher@@UEAA@XZ
 * Callers:
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CShellExperienceDispatcher::~CShellExperienceDispatcher(CShellExperienceDispatcher *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    CloseThreadpoolTimer(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 36);
  std::vector<PendingQueuedEvent>::_Tidy((__int64 *)this + 33);
  std::vector<ShellExperienceView>::_Tidy((__int64 *)this + 30);
  std::vector<ShellExperienceListener>::_Tidy((__int64 *)this + 27);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>((__int64 *)this);
}
