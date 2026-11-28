/*
 * XREFs of ??1CBamThrottleSettings@@UEAA@XZ @ 0x18000C9D4
 * Callers:
 *     ??_GCBamThrottleSettings@@UEAAPEAXI@Z @ 0x18000C994 (--_GCBamThrottleSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014120 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CBamThrottleSettings::~CBamThrottleSettings(CBamThrottleSettings *this)
{
  _TP_TIMER *v2; // rcx
  REGHANDLE v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 **v6; // rdi
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 **v11; // rdi
  __int64 *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // rax
  void *v15; // rcx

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
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = qword_18054CD08;
  qword_18054CD08 = 0LL;
  dword_18054CCE8 = 0;
  EventUnregister(v3);
  v4 = (void *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 46) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 45) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 46) );
      v4 = (void *)*((_QWORD *)this + 45);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 45) = 0LL;
  }
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 344);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 39);
  v6 = (__int64 **)((char *)this + 248);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (__int64 *)v6 )
      break;
    v8 = (__int64 *)v7[1];
    v9 = *v7;
    *v8 = *v7;
    *(_QWORD *)(v9 + 8) = v8;
    operator delete(v7, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 34) = 0LL;
  v10 = (void *)*((_QWORD *)this + 33);
  if ( v10 )
    operator delete(v10, (const struct std::nothrow_t *)&std::nothrow);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy((char *)this + 224);
  v11 = (__int64 **)((char *)this + 184);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == (__int64 *)v11 )
      break;
    v13 = (__int64 *)v12[1];
    v14 = *v12;
    *v13 = *v12;
    *(_QWORD *)(v14 + 8) = v13;
    operator delete(v12, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 26) = 0LL;
  v15 = (void *)*((_QWORD *)this + 25);
  if ( v15 )
    operator delete(v15, (const struct std::nothrow_t *)&std::nothrow);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 128);
  CImmersiveShellComponent::~CImmersiveShellComponent((CBamThrottleSettings *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
