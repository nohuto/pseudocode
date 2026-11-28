/*
 * XREFs of ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8
 * Callers:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012D80 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013418 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x18002605C (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072674 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800726D4 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180078680 (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x18007AA44 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18007C374 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z @ 0x18010F718 (-UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x18010FE78 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180157270 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801929EC (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180193824 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180194A20 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 *     ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F5F8 (--1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B1FD8 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3D54 (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E4464 (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1802029A0 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180210F2C (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x18021DD64 (-RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z.c)
 *     ??1TraceMergeProperties@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CC80 (--1TraceMergeProperties@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CCBC (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18025D7E4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802DC3A4 (-EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@V-$basic_string@_WU.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$2 @ 0x18030AA16 (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$0 @ 0x18030B922 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::XMLFacade::InitializeFromFile_::_1_::dtor$0 @ 0x18030EC89 (_Microsoft--Diagnostics--XMLFacade--InitializeFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::XMLFacade::InitializeFromFile_::_1_::dtor$2 @ 0x18030EC9B (_Microsoft--Diagnostics--XMLFacade--InitializeFromFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$0 @ 0x18030F4F5 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$3 @ 0x18030F52B (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$4 @ 0x18030F53D (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$7 @ 0x18030F684 (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement_::_1_::dtor$0 @ 0x180311BC7 (_Microsoft--Diagnostics--XmlWriterAutoElement--XmlWriterAutoElement_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$8 @ 0x180314D9C (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$2 @ 0x180318045 (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection_::_1_::dtor$3 @ 0x1803180CC (_Microsoft--Diagnostics--Tracer--QueryCurrentTraceProfileCollection_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection_::_1_::dtor$4 @ 0x1803180DE (_Microsoft--Diagnostics--Tracer--QueryCurrentTraceProfileCollection_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$17 @ 0x18031AF41 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$25 @ 0x18031D35E (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents_::_1_::dtor$1 @ 0x18031D59F (_Microsoft--Diagnostics--SystemStateManager--RegisterForNetworkListManagerEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$8 @ 0x18032195D (_Microsoft--Diagnostics--ToastNotification--DisplayToast_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$9 @ 0x18032196F (_Microsoft--Diagnostics--ToastNotification--DisplayToast_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$1 @ 0x180321A8F (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$8 @ 0x18032249F (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$0 @ 0x18032DE8F (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
