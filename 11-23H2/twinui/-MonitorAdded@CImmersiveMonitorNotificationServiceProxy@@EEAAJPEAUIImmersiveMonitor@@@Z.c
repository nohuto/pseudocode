/*
 * XREFs of ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180111EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802DC470 (Windows--Internal--ComTaskPool--QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::MonitorAdded(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct IImmersiveMonitor *v7; // [rsp+20h] [rbp-10h] BYREF
  struct IObjectArray *v8; // [rsp+28h] [rbp-8h] BYREF
  struct IObjectArray *v9; // [rsp+50h] [rbp+20h] BYREF
  struct IImmersiveMonitor *v10; // [rsp+58h] [rbp+28h] BYREF

  v10 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 3, &v9) >= 0 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    v8 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___(
      v5,
      v4,
      LODWORD(this[2].Ptr),
      &v7);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v8);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
