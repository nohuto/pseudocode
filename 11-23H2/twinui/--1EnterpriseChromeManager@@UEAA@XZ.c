/*
 * XREFs of ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1802203BC
 * Callers:
 *     ??_GEnterpriseChromeManager@@UEAAPEAXI@Z @ 0x180220480 (--_GEnterpriseChromeManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180017850 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F01C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1802206D0 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall EnterpriseChromeManager::~EnterpriseChromeManager(EnterpriseChromeManager *this)
{
  *(_QWORD *)this = &EnterpriseChromeManager::`vftable'{for `IEnterpriseChromeManager'};
  *((_QWORD *)this + 1) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>'};
  *((_QWORD *)this + 2) = &EnterpriseChromeManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_QWORD *)this + 3) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  EnterpriseChromeManager::DestroyEventHooks(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 46);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 216));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 216);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 88));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 88);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  *((_DWORD *)this + 9) = -1073741823;
}
