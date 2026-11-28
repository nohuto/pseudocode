/*
 * XREFs of ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x1806A0010
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011D880 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1801C05D0 (-Unlock@CriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@SAXPEAU_RTL_CRITICAL_SECTION@.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct ISyncStatusCacheEntry *a2)
{
  char v2; // bl
  unsigned __int64 v5; // rdi
  struct _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&v7, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
    v5 = *((_QWORD *)this + 11);
    if ( v7 )
      Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits::Unlock(v7);
    return v5 < (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)a2 + 184LL))(a2);
  }
  return v2;
}
