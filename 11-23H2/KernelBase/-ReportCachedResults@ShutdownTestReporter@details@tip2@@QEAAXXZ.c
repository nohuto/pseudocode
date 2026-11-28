/*
 * XREFs of ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778
 * Callers:
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18008A910 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x1800DB880 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegGetValueA @ 0x180057630 (RegGetValueA.c)
 *     _Xtime_get_ticks @ 0x180089C40 (_Xtime_get_ticks.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBE10 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x1800D11E4 (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800D15E8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800D1CB8 (--1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800D2D4C (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x1800D7D20 (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@Z @ 0x1800D931C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800DB3FC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800DDC84 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800DE660 (-get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x1800DF408 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x1800DF490 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall tip2::details::ShutdownTestReporter::ReportCachedResults(tip2::details::ShutdownTestReporter *this)
{
  __int64 v1; // rdi
  __int64 ticks; // rbx
  _QWORD *reports; // rax
  signed __int64 v4; // rcx
  void *v5; // rdx
  int v6; // ebx
  PVOID P[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v8[32]; // [rsp+58h] [rbp-11h] BYREF
  wil::details *v9; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+80h] [rbp+17h]
  __int64 v11; // [rsp+88h] [rbp+1Fh]
  __int64 v12; // [rsp+90h] [rbp+27h]
  tip2::details::ShutdownTestReporter *pcbData; // [rsp+D0h] [rbp+67h] BYREF
  DWORD pdwType; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 pvData; // [rsp+E0h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+E8h] [rbp+7Fh] BYREF

  pcbData = this;
  tip2::details::ShutdownTestReporter::SaveCachedResults(this);
  tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
  pvData = -1LL;
  pdwType = 3;
  LODWORD(pcbData) = 8;
  RegGetValueA(hkey, 0LL, "timestamp", 8u, &pdwType, &pvData, (LPDWORD)&pcbData);
  v1 = pvData;
  if ( hkey )
    RegCloseKey(hkey);
  ticks = Xtime_get_ticks();
  if ( v1 == -1 )
  {
    v1 = (__int64)(ticks
                 + (-(__int64)(tip2::details::TestInProductionTelemetry::IsEnabled(0LL, 0x200000000000LL) != 0) & 0xFFFFFF9F9BAD5400uLL)
                 + 432000000000LL)
       / 10000000;
    tip2::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v1);
  }
  if ( ticks >= 10000000 * v1 )
  {
    tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)&v9);
    if ( v10 )
    {
      if ( v12 != v11 )
      {
        reports = (_QWORD *)tip2::details::TipRegistryAggregateResultsStorage::get_reports((tip2::details::TipRegistryAggregateResultsStorage *)&v9);
        if ( tip2::details::TipTelemetryReporter::ReportAggregateResults(reports) )
        {
          if ( v10 )
          {
            v12 = v11;
            tip2::details::TipRegistryAggregateResultsStorage::save((tip2::details::TipRegistryAggregateResultsStorage *)&v9);
          }
        }
      }
    }
    v4 = ticks
       + (-(__int64)(tip2::details::TestInProductionTelemetry::IsEnabled(0LL, 0x200000000000LL) != 0) & 0xFFFFFF3F375AA800uLL)
       + 864000000000LL;
    tip2::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v4 / 10000000 + v4);
    if ( tip2::details::g_ptestsMachine )
    {
      tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)v8);
      v6 = tip2::details::g_ptestsMachine;
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        (_RTL_SRWLOCK *)tip2::details::g_ptestsMachine,
        (__int64 *)P,
        (__int64)v8);
      tip2::details::FailTests<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>>(v6, 16406, P);
      if ( P[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(P[0], v5);
    }
    tip2::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage(&v9, v5);
  }
}
