/*
 * XREFs of ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x18001BC74
 * Callers:
 *     ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z @ 0x18001BE78 (--_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18001BB08 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(
        CImmersiveMonitorNotificationServiceProxy *this)
{
  void *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rsi

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 4) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_QWORD *)this + 9) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveMonitorNotificationService'};
  *((_QWORD *)this + 18) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  CancelPendingComTaskPoolTasks(*((_DWORD *)this + 40));
  v2 = (void *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  v3 = (void *)*((_QWORD *)this + 23);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 24) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 24) );
      v3 = (void *)*((_QWORD *)this + 23);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 39) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
}
