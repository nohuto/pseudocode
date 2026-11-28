/*
 * XREFs of ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x18005FFE4
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x18005FE34 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 * Callees:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180060BD0 (RegSetValueExA.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 */

bool __fastcall tip::details::TipRegistryAggregateResultsStorage::save(
        tip::details::TipRegistryAggregateResultsStorage *this)
{
  bool v2; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 1) )
    return 0;
  tip::details::TipRegistryAggregateResultsStorage::_get_root_key(&hKey);
  v2 = RegSetValueExA(
         hKey,
         "data",
         0,
         3u,
         *((const BYTE **)this + 2),
         8 * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 3)) == 0;
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
