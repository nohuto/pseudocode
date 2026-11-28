/*
 * XREFs of ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x1800DF408
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800CE9CC (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180068EF0 (RegSetValueExA.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800DDC84 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 */

bool __fastcall tip2::details::TipRegistryAggregateResultsStorage::save(
        tip2::details::TipRegistryAggregateResultsStorage *this)
{
  bool v2; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 1) )
    return 0;
  tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hKey);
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
