/*
 * XREFs of _tlgKeywordOn @ 0x18002D8D4
 * Callers:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180009A3C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180009D80 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000F45C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000F6DC (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001C100 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18001C7B0 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     RegisterApplicationRestart @ 0x18002AF70 (RegisterApplicationRestart.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007FA20 (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800AF8E0 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800AFC50 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1800B0CC4 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     ??$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C0F8C (--$ReportTestResult@$01$02@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1120 (--$ReportTestResult@$01$04@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C12B4 (--$ReportTestResult@$01$0CAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C144C (--$ReportTestResult@$01$0CAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C15E4 (--$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C177C (--$ReportTestResult@$01$0EAAAAAAAAAAF@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1914 (--$ReportTestResult@$02$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1AA8 (--$ReportTestResult@$02$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1C3C (--$ReportTestResult@$02$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1DD4 (--$ReportTestResult@$02$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C1F6C (--$ReportTestResult@$02$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C2104 (--$ReportTestResult@$02$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C229C (--$ReportTestResult@$04$01@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C2430 (--$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C25C4 (--$ReportTestResult@$04$0CAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C275C (--$ReportTestResult@$04$0CAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C28F4 (--$ReportTestResult@$04$0EAAAAAAAAAAC@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ??$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C2A8C (--$ReportTestResult@$04$0EAAAAAAAAAAE@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportin.c)
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x1800CD572 (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     UnregisterApplicationRestart @ 0x1800F6C00 (UnregisterApplicationRestart.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800F7C94 (BasepBaseCopyStreamStartActivity.c)
 *     BasepGetEdpFileCopyAction @ 0x1800F8F5C (BasepGetEdpFileCopyAction.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180101FF8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x18011A3D4 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     _lambda_1554d24bb57cf6968c5e23a3bd0e663a_::operator() @ 0x18011A998 (_lambda_1554d24bb57cf6968c5e23a3bd0e663a_--operator().c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011B3C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18011B6A4 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18011B76C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18012FA1C (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     KSetIsUnlockSettingEnabled @ 0x180136820 (KSetIsUnlockSettingEnabled.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z @ 0x180140384 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
