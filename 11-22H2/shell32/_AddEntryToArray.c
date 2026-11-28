/*
 * XREFs of _AddEntryToArray @ 0x18069D9A0
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18069CE70 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18069D480 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18069DA44 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18069DC78 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18069E010 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18069E2D0 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180652E9C (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18069C2E4 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 */

__int64 __fastcall AddEntryToArray(_QWORD *a1, __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // esi
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rdx
  int v7; // ebp
  __int64 *v8; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
              (__int64)a1,
              (__int64)a2,
              a2,
              &v10) < 0 )
  {
    v5 = *a2;
    v10 = v5;
    Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v10);
    v6 = a1[1];
    v7 = 0;
    if ( v6 != a1[3]
      || (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)a1,
                 v6 + 1),
          v7 >= 0) )
    {
      ++a1[1];
      v8 = (__int64 *)(*a1 + 8LL * a1[1] - 8);
      if ( *a1 + 8LL * a1[1] != 8 )
      {
        *v8 = (__int64)v5;
        Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef(v8);
      }
    }
    v4 = v7;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v10);
  }
  return v4;
}
