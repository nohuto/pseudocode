/*
 * XREFs of ??1ScreenManager@@UEAA@XZ
 * Callers:
 *     ??_EScreenManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAXXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall ScreenManager::~ScreenManager(ScreenManager *this)
{
  CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAll((__int64)this + 312);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 38);
  SmartCookie::Unregister((ScreenManager *)((char *)this + 176));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 176);
  SmartCookie::Unregister((ScreenManager *)((char *)this + 48));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
}
