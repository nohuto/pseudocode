/*
 * XREFs of ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(
        __int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    return (*(_DWORD *)a1 & 0xFFFFFF7F) == 0;
  }
  return result;
}
