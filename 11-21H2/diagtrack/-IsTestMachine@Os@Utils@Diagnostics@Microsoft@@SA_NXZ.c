/*
 * XREFs of ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180171DCC
 * Callers:
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180171D9C (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     Microsoft::Diagnostics::HandleSqliteNoMem @ 0x18022FD60 (Microsoft--Diagnostics--HandleSqliteNoMem.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B03D8 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

bool Microsoft::Diagnostics::Utils::Os::IsTestMachine(void)
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF
  __int128 v2; // [rsp+30h] [rbp-18h] BYREF
  int v3; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_OWORD *)&off_180337528;
  v2 = *(_OWORD *)&off_180337518;
  return (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v2, &v1, &v3) >= 0 && v3 != 0;
}
