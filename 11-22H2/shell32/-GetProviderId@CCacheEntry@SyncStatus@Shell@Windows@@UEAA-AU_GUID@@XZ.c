/*
 * XREFs of ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x18069FD30
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1806A0230 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011D880 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1801C05D0 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 */

struct _GUID *__fastcall Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct _GUID *__return_ptr retstr)
{
  struct _RTL_CRITICAL_SECTION *v4; // rcx
  struct _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v6, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v4 = v6;
  *retstr = *(struct _GUID *)((char *)this + 24);
  if ( v4 )
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v4);
  return retstr;
}
