/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180296250
 * Callers:
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CF37C (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800CF800 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800CFD3C (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802996EC (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 *     ?GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z @ 0x1803E7660 (-GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z.c)
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1803E7810 (-MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x180294AE0 (--$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Inter.c)
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall wil::cloud_store::cloud_store(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF
  int v17; // [rsp+88h] [rbp+28h] BYREF
  int v18; // [rsp+8Ch] [rbp+2Ch]

  v11 = 0;
  v12 = 0LL;
  v17 = 30000;
  v18 = a7;
  v16 = 0LL;
  v13 = 0LL;
  v8 = std::make_shared<wil::details::shared_cloud_store_state,enum Windows::Internal::Storage::Cloud::CloudStoreOptions &,std::nullptr_t,std::nullptr_t,unsigned short const * &,Windows::Internal::Storage::Cloud::WaitTimes>(
         &v14,
         &v11,
         &v13,
         &v16,
         &v12,
         (__int64)&v17);
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != v8 )
  {
    a1[1] = v8[1];
    v8[1] = 0LL;
    v9 = *a1;
    *a1 = *v8;
    *v8 = v9;
  }
  *((_DWORD *)a1 + 4) = 0;
  *(_OWORD *)(a1 + 3) = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout(v9, v8);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return a1;
}
