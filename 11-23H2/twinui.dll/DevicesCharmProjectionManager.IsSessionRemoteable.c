/*
 * XREFs of ?IsSessionRemoteable@DevicesCharmProjectionManager@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

bool __fastcall DevicesCharmProjectionManager::IsSessionRemoteable(DevicesCharmProjectionManager *this)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  LOBYTE(this) = *((_BYTE *)this + 80);
  v3 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return (char)this;
}
