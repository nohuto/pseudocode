/*
 * XREFs of ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x18005FA70 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18005FCD0 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800330B4 (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x18005FE84 (--1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x18005FEC0 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x18005FFE4 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     RegGetValueA @ 0x180060200 (RegGetValueA.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     _Xtime_get_ticks @ 0x1800612E4 (_Xtime_get_ticks.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180061E14 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x180061F14 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     atexit @ 0x18006FC90 (atexit.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B3454 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B3DF8 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 *     _Init_thread_footer @ 0x1800B9458 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B94C4 (_Init_thread_header.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x18013FCF0 (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x18013FF64 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 */

void __fastcall tip::details::ShutdownTestReporter::ReportCachedResults(tip::details::ShutdownTestReporter *this)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 ticks; // rbx
  char v4; // si
  _DWORD *v5; // rcx
  bool v6; // al
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  signed __int64 v9; // r8
  _RTL_SRWLOCK *v10; // rbx
  void *v11; // rdx
  PVOID P[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v14[8]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+27h]
  tip::details::ShutdownTestReporter *pcbData; // [rsp+D0h] [rbp+67h] BYREF
  DWORD pdwType; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 pvData; // [rsp+E0h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+E8h] [rbp+7Fh] BYREF

  pcbData = this;
  tip::details::ShutdownTestReporter::SaveCachedResults(this);
  tip::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
  pvData = -1LL;
  pdwType = 3;
  LODWORD(pcbData) = 8;
  RegGetValueA(hkey, 0LL, "timestamp", 8u, &pdwType, &pvData, (LPDWORD)&pcbData);
  v1 = pvData;
  if ( hkey )
    RegCloseKey(hkey);
  ticks = Xtime_get_ticks();
  v4 = 1;
  if ( v1 == -1 )
  {
    v5 = *(_DWORD **)(wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
                        v2,
                        _lambda_883d1f59d129c612ad9ca61eb9221645_::_lambda_invoker_cdecl_)
                    + 8);
    v6 = v5 && *v5 && tlgKeywordOn((__int64)v5, 0x200000000000LL);
    v1 = (__int64)(ticks + (-(__int64)v6 & 0xFFFFFF9F9BAD5400uLL) + 432000000000LL) / 10000000;
    tip::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v1);
  }
  if ( ticks >= 10000000 * v1 )
  {
    tip::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v14);
    v7 = v15;
    if ( v15 && v17 != v16 && (unsigned __int8)tip::details::TipTelemetryReporter::ReportAggregateResults(&v16) && v15 )
    {
      v17 = v16;
      tip::details::TipRegistryAggregateResultsStorage::save((tip::details::TipRegistryAggregateResultsStorage *)v14);
    }
    v8 = *(_DWORD **)(wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
                        v7,
                        _lambda_883d1f59d129c612ad9ca61eb9221645_::_lambda_invoker_cdecl_)
                    + 8);
    if ( !v8 || !*v8 || !tlgKeywordOn((__int64)v8, 0x200000000000LL) )
      v4 = 0;
    v9 = ticks + (-(__int64)(v4 != 0) & 0xFFFFFF3F375AA800uLL) + 864000000000LL;
    tip::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v9 / 10000000 + v9);
    if ( tip::details::g_ptestsMachine )
    {
      tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)v13);
      v10 = tip::details::g_ptestsMachine;
      tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        tip::details::g_ptestsMachine,
        P,
        v13);
      tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(v10);
      if ( P[0] )
        tip::details_abi::RtlFreeFastFailOnErr(P[0], v11);
    }
    tip::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v14);
  }
}
