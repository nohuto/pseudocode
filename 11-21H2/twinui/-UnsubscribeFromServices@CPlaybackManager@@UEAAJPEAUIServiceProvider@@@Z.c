/*
 * XREFs of ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18000DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCAudioSrvMonitor@@UEAAPEAXI@Z @ 0x18000DF60 (--_GCAudioSrvMonitor@@UEAAPEAXI@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x18000DFB0 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x18000DFF8 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x18000E0A4 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1?UnsubscribeServiceChangeNotifications@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_SC_NOTIFICATION_REGISTRATION@@@Z @ 0x180031450 (-reset@-$unique_storage@U-$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1-Uns.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::UnsubscribeFromServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  CPlaybackManager *v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  CAudioSrvMonitor *v7; // rcx
  char *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = (CPlaybackManager *)((char *)this - 40);
  CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  CPlaybackManager::UnregisterAppCrusherNotification(v2, a2);
  CPlaybackManager::UnregisterSessionIdleNotification(v2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v11 = *((_QWORD *)this + 20);
  v5 = *((_QWORD *)this + 21);
  v9 = (char *)this + 216;
  v10 = v5;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v9);
  v6 = *((_QWORD *)this + 32);
  if ( v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_SC_NOTIFICATION_REGISTRATION *,void (*)(_SC_NOTIFICATION_REGISTRATION *),&void UnsubscribeServiceChangeNotifications(_SC_NOTIFICATION_REGISTRATION *),wistd::integral_constant<unsigned __int64,0>,_SC_NOTIFICATION_REGISTRATION *,_SC_NOTIFICATION_REGISTRATION *,0,std::nullptr_t>>::reset(
      v6 + 24,
      0LL);
    v7 = (CAudioSrvMonitor *)*((_QWORD *)this + 32);
    if ( v7 )
      CAudioSrvMonitor::`scalar deleting destructor'(v7, 1u);
    *((_QWORD *)this + 32) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  return 0LL;
}
