/*
 * XREFs of ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x18011F708
 * Callers:
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x180046720 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180087C9C (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x18011D654 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92C8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x18011F7B4 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HKEY *__fastcall tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(HKEY *a1, __int64 a2, bool a3)
{
  HKEY *v4; // rax
  WCHAR v6[264]; // [rsp+50h] [rbp-228h] BYREF

  *a1 = 0LL;
  tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(
    (tip2::details::PersistedRegistryKeyPath *)v6,
    L"AggregateResults",
    a3);
  if ( v6[0] )
  {
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(a1);
    RegCreateKeyExInternalW((void *)0xFFFFFFFF80000002LL, v6, 0, 0LL, 0, 0x2001Fu, 0LL, v4, 0LL);
  }
  return a1;
}
