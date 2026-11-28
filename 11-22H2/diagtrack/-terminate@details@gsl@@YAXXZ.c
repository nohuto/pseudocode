/*
 * XREFs of ?terminate@details@gsl@@YAXXZ @ 0x18010FBD8
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180124380 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012AA40 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162B14 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EBBDC (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180256B00 (-CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x180258850 (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 *     ??$bytes_to_value@D@gslp@@YAAEBDV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029ED88 (--$bytes_to_value@D@gslp@@YAAEBDV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$bytes_to_value@F@gslp@@YAAEBFV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EDA8 (--$bytes_to_value@F@gslp@@YAAEBFV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$bytes_to_value@G@gslp@@YAAEBGV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EDC8 (--$bytes_to_value@G@gslp@@YAAEBGV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$bytes_to_value@J@gslp@@YAAEBJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EDE8 (--$bytes_to_value@J@gslp@@YAAEBJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$bytes_to_value@M@gslp@@YAAEBMV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EE08 (--$bytes_to_value@M@gslp@@YAAEBMV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$bytes_to_value@N@gslp@@YAAEBNV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EE28 (--$bytes_to_value@N@gslp@@YAAEBNV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$bytes_to_value@_J@gslp@@YAAEB_JV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EE48 (--$bytes_to_value@_J@gslp@@YAAEB_JV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1802B3C94 (-CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802E48F4 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 * Callees:
 *     <none>
 */

void __fastcall gsl::details::terminate(gsl::details *this, __int64 a2)
{
  _o_terminate(this, a2);
  __debugbreak();
  JUMPOUT(0x18010FBE9LL);
}
