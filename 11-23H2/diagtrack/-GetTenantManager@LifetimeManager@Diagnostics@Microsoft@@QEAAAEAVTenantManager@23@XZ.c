/*
 * XREFs of ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180021CBC (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800453AC (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045F10 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180047050 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18005550C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800ACED0 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B4708 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800DD668 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18010E880 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112BCC (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119688 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1801245E0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180151310 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017A8D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ @ 0x1801904CC (-ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019B58C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019BF3C (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_869a20142edc1937db65fca444106717_::operator() @ 0x1801F6000 (_lambda_869a20142edc1937db65fca444106717_--operator().c)
 *     _lambda_8b59b571ccb40c14f7ea598091bd2303_::operator() @ 0x1801F6304 (_lambda_8b59b571ccb40c14f7ea598091bd2303_--operator().c)
 *     _lambda_8cd8092f58926c79c8dc10a407d5fda6_::operator() @ 0x1801F65E4 (_lambda_8cd8092f58926c79c8dc10a407d5fda6_--operator().c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x1802076B0 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x180229D64 (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180304A30 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x180308C48 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x18034BF9B (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 262, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 262);
}
