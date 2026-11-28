/*
 * XREFs of ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B3454
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180060BD0 (RegSetValueExA.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 */

bool __fastcall tip::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(__int64 a1)
{
  bool v2; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  tip::details::TipRegistryAggregateResultsStorage::_get_root_key(&hKey);
  Data = a1;
  v2 = RegSetValueExA(hKey, "timestamp", 0, 3u, (const BYTE *)&Data, 8u) == 0;
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
