/*
 * XREFs of ??1CompactOverlayManager@@UEAA@XZ @ 0x1801A963C
 * Callers:
 *     ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x1801A9A7C (--_ECompactOverlayManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180017850 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F01C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ @ 0x1801A9730 (--1ThreadSafeData@CompactOverlayManager@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CompactOverlayManager::~CompactOverlayManager(CompactOverlayManager *this)
{
  CompactOverlayManager::ThreadSafeData *v2; // rbx
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v4; // rcx

  v2 = (CompactOverlayManager *)((char *)this + 720);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 808));
  CompactOverlayManager::ThreadSafeData::~ThreadSafeData(v2);
  v4 = (wil::details *)*((_QWORD *)this + 88);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, v3);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 576));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 576);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 448));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 448);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 320));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 320);
  SmartCookie::Unregister((CompactOverlayManager *)((char *)this + 192));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 192);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>((__int64 *)this);
}
