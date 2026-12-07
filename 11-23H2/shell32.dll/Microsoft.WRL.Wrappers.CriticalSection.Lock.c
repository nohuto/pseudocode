/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z
 * Callers:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall Microsoft::WRL::Wrappers::CriticalSection::Lock(
        _RTL_CRITICAL_SECTION **a1,
        _RTL_CRITICAL_SECTION *a2)
{
  EnterCriticalSection(a2);
  *a1 = a2;
  return a1;
}
