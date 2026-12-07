/*
 * XREFs of ?Uninitialize@VirtualDesktopCollection@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?UninitializeInternal@VirtualDesktopCollection@@AEAAXAEAVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 */

void __fastcall VirtualDesktopCollection::Uninitialize(RTL_SRWLOCK *this)
{
  struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v2; // rdx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v3, this + 38);
  VirtualDesktopCollection::UninitializeInternal((VirtualDesktopCollection *)&this[-3], v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
