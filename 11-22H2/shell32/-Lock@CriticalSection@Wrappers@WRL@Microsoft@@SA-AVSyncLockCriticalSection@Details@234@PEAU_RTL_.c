/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18011D880
 * Callers:
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x1801E20D0 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18069FC00 (-GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x18069FC80 (-GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z.c)
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ @ 0x18069FCF0 (-GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x18069FD30 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x18069FD80 (-GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18069FE00 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x18069FEA0 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x18069FF40 (-HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x1806A0010 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1806A0090 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1806A0230 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1806A0880 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1806A10D0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x1806A1348 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x1806A142C (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1806A16A0 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x1806A1990 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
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
