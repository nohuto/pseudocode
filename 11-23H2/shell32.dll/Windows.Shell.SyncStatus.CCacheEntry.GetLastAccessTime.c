/*
 * XREFs of ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z
 */

unsigned __int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetLastAccessTime(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  __int64 v2; // rbx
  struct _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v4, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v2 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v4);
  }
  return v2;
}
