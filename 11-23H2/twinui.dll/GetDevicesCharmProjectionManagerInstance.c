/*
 * XREFs of ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z
 * Callees:
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetDevicesCharmProjectionManagerInstance(struct IDevicesCharmProjectionManager **a1)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v4 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager )
  {
    (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager
                                                                    + 8LL))(DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  }
  else
  {
    v2 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>(0LL);
  }
  *a1 = DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
