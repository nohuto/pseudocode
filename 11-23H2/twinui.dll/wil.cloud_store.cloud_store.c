/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 * Callers:
 *     ?GetShellHandwritingStatus@CloudDataStoreMigratorEvents@@UEAAJPEAH@Z
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 * Callees:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
  int v11; // [rsp+30h] [rbp-30h] BYREF
  char *v12; // [rsp+38h] [rbp-28h] BYREF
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
         &v17);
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
  {
    wil::details::g_pfnFailFastInLoaderCallout(v9, v8);
  }
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  return a1;
}
