/*
 * XREFs of ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::HasChanges(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  char v2; // bl
  struct _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v4, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v2 = *((_BYTE *)this + 104);
  if ( v4 )
  {
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v4);
  }
  return v2;
}
