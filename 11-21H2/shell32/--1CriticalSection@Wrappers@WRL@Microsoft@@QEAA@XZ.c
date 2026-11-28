/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800DD820
 * Callers:
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x1805EF684 (--1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ.c)
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1805F0044 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this);
}
