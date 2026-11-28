/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1801AB990
 * Callers:
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18020CCBC (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 *     ?NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180228420 (-NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForward.c)
 *     ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180254720 (-SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x180254B90 (-value@-$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ.c)
 *     ?value@?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@QEGAAAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@2@XZ @ 0x18030D4C0 (-value@-$optional@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$ve.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_optional_access::`vftable';
  v1 = 0LL;
  throw (std::bad_optional_access *)&pExceptionObject;
}
