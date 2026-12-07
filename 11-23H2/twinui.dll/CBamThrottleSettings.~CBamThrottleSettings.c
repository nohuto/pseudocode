/*
 * XREFs of ??1CBamThrottleSettings@@UEAA@XZ
 * Callers:
 *     ??_GCBamThrottleSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CBamThrottleSettings::~CBamThrottleSettings(CBamThrottleSettings *this)
{
  _TP_TIMER *v2; // rcx
  REGHANDLE v3; // rcx
  unsigned __int64 *v4; // rsi
  unsigned __int64 i; // rbp
  __int64 **v6; // rdi
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 **v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // rax

  *(_QWORD *)this = &CBamThrottleSettings::`vftable';
  *((_QWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 19) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBamThrottleSettings>'};
  v2 = (_TP_TIMER *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 21), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 21));
  }
  v3 = RegHandle;
  dword_180547CB8 = 0;
  RegHandle = 0LL;
  EventUnregister(v3);
  v4 = (unsigned __int64 *)((char *)this + 368);
  if ( *((_QWORD *)this + 45) )
  {
    for ( i = 0LL; i < *v4; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 45) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 45));
    *((_QWORD *)this + 45) = 0LL;
  }
  *v4 = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 39);
  v6 = (__int64 **)((char *)this + 248);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (__int64 *)v6 )
    {
      break;
    }
    v8 = (__int64 *)v7[1];
    v9 = *v7;
    *v8 = *v7;
    *(_QWORD *)(v9 + 8) = v8;
    operator delete((__int64)v7, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 34) = 0LL;
  v10 = *((_QWORD *)this + 33);
  if ( v10 )
  {
    operator delete(v10, (const struct std::nothrow_t *)&std::nothrow);
  }
  v11 = *((_QWORD *)this + 28);
  if ( v11 )
  {
    operator delete(v11);
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  v12 = (__int64 **)((char *)this + 184);
  while ( 1 )
  {
    v13 = *v12;
    if ( *v12 == (__int64 *)v12 )
    {
      break;
    }
    v15 = (__int64 *)v13[1];
    v16 = *v13;
    *v15 = *v13;
    *(_QWORD *)(v16 + 8) = v15;
    operator delete((__int64)v13, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 26) = 0LL;
  v14 = *((_QWORD *)this + 25);
  if ( v14 )
  {
    operator delete(v14, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CBamThrottleSettings *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
