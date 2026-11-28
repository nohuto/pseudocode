/*
 * XREFs of ??1DevicesCharmProjectionManager@@UEAA@XZ @ 0x180385A00
 * Callers:
 *     ??_EDevicesCharmProjectionManager@@UEAAPEAXI@Z @ 0x180385DB0 (--_EDevicesCharmProjectionManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall DevicesCharmProjectionManager::~DevicesCharmProjectionManager(DevicesCharmProjectionManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &DevicesCharmProjectionManager::`vftable'{for `IDevicesCharmProjectionManager'};
  *((_QWORD *)this + 1) = &DevicesCharmProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v2 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 4);
}
