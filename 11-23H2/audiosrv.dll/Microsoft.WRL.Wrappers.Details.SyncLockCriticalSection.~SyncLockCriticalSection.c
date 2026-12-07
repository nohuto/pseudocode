/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@PEAU_DynamicRoutingRule@@PEA_J@Z
 *     ?GetAt@CHybridPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z
 *     ?GetCount@CHybridPropertyStore@@UEAAJPEAK@Z
 *     ?GetRule@DynamicAudioEndpointManager@@QEAAJPEAX_JPEAU_DynamicRoutingRule@@@Z
 *     ?GetValue@CHybridPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?HandleRequestForDynamicObjects@CSpatialAudioResourceManager@Sarm@@AEAAX_JII@Z
 *     ?HandleRevocationCompletion@CSpatialAudioResourceManager@Sarm@@AEAAX_J@Z
 *     ?InitializeAppServiceMode@AtmosCheck@@AEAAJXZ
 *     ?IsLogLicenseResult@AtmosCheck@@AEAA_NPEAUSpatialLicenseResult@@@Z
 *     ?OnRequestDynamicObjects@CSpatialAudioResourceManager@Sarm@@UEAAJ_JII@Z
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 *     ?OnStreamDisconnectedFromSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAXPEAUIAudioStreamInfo@@@Z
 *     ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY08_N@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@_J@Z
 *     ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 *     ?UpdateEndpointUnderLock@AtmosCheck@@AEAAJPEBGHPEBUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?UpdateRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@_JPEAU_DynamicRoutingRule@@@Z
 *     _AtmosCheck::AddArrayToLicenseMap_::_1_::dtor$1
 *     _AtmosCheck::EnableAllSpatialCapabilities_::_1_::dtor$0
 *     _AtmosCheck::GetCurrentEndpointsUnderLock_::_1_::dtor$0
 *     _AtmosCheck::InitializeAppServiceMode_::_1_::dtor$0
 *     _AtmosCheck::IsLogLicenseResult_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$108
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$24
 *     _AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint_::_1_::dtor$0
 *     _AtmosCheck::RegisterAppDeploymentNotifications_::_1_::dtor$2
 *     _AtmosCheck::UninitializeAppServiceMode_::_1_::dtor$0
 *     _AtmosCheck::UnregisterAppDeploymentNotifications_::_1_::dtor$0
 *     _AtmosCheck::UpdateEndpointUnderLock_::_1_::dtor$0
 *     _AtmosCheck::UpdateLicenseMapForAllEndpoints_::_1_::dtor$0
 *     _CExclusiveModeListener::OnExclusiveModeChange_::_1_::dtor$0
 *     _CExclusiveModeListener::OnHmdAdded_::_1_::dtor$0
 *     _CExclusiveModeListener::OnHmdRemoved_::_1_::dtor$0
 *     _CExclusiveModeListener::OnHoloshellStateChange_::_1_::dtor$0
 *     _CSpatialAudioTech::GetAtmosCheck_::_1_::dtor$0
 *     _CSpatialAudioTechnologies::CreateTopologyList_::_1_::dtor$0
 *     _CSpatialProperties::ClearSpatialAudioSettings_::_1_::dtor$0
 *     _CSpatialProperties::EnsureSpatialSettingsAreInitialized_::_1_::dtor$0
 *     _CSpatialProperties::GetAudioFormatForSpatialFormat_::_1_::dtor$1
 *     _CSpatialProperties::GetSpatialFormatForAudioFormat_::_1_::dtor$1
 *     _CSpatialProperties::ProcessPropertyChange_::_1_::dtor$2
 *     _CSpatialProperties::SetSpatialAudioSettingsInternal_::_1_::dtor$2
 *     _DynamicAudioEndpointManager::AddRule_::_1_::dtor$0
 *     _DynamicAudioEndpointManager::GetRule_::_1_::dtor$3
 *     _DynamicAudioEndpointManager::RemoveRule_::_1_::dtor$0
 *     _DynamicAudioEndpointManager::RemoveRule_::_1_::dtor$1_0
 *     _DynamicAudioEndpointManager::SetDefaultAudioEndpoint_::_1_::dtor$0
 *     _DynamicAudioEndpointManager::UpdateRule_::_1_::dtor$0
 *     _Sarm::CSpatialAudioResourceManager::HandleAppVolumePolicyChange_::_1_::dtor$0
 *     _Sarm::CSpatialAudioResourceManager::HandleRedistributeObjects_::_1_::dtor$0
 *     _Sarm::CSpatialAudioResourceManager::HandleRequestForDynamicObjects_::_1_::dtor$0
 *     _SpatialAudioDeviceStateWriter::ResetState_::_1_::dtor$0
 *     _SpatialAudioDeviceStateWriter::SetActiveSpatialAudioEncoderId_::_1_::dtor$0
 *     _SpatialAudioDeviceStateWriter::SetSpatialRendererSelectionMode_::_1_::dtor$0
 *     _SpatialAudioDeviceStateWriter::SetSpatialVssSelectionMode_::_1_::dtor$0
 *     _std::_Func_impl_no_alloc__lambda_aa3efb362c26672f3bb90355f03c35d6__void_::_Do_call_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
