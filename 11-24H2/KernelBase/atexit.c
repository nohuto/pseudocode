/*
 * XREFs of atexit @ 0x1800AF5E0
 * Callers:
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x1800AE748 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800AF328 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x1800B17E0 (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202C8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180125830 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180131930 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionEnrichedTelemetry@2tip2@@P6AXXZ@Z @ 0x180177388 (-get@-$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestIn.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18017DAE0 (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x18017DB94 (-get@-$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTe.c)
 * Callees:
 *     _onexit @ 0x1800AF6F0 (_onexit.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
