/*
 * XREFs of ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x1805EF684
 * Callers:
 *     ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z @ 0x1805EF720 (--_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800DD820 (--1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 5));
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection((_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
