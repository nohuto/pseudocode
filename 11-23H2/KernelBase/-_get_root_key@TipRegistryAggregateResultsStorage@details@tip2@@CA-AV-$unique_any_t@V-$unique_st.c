/*
 * XREFs of ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800DDC84
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x1800DDD2C (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x1800DF408 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x1800DF490 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExW @ 0x18002C780 (RegCreateKeyExW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z @ 0x1800D1278 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z.c)
 */

PHKEY __fastcall tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(PHKEY phkResult)
{
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *phkResult = 0LL;
  tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(SubKey, (char *)L"AggregateResults");
  if ( SubKey[0] )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0LL);
    RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x3001Fu, 0LL, phkResult, 0LL);
  }
  return phkResult;
}
