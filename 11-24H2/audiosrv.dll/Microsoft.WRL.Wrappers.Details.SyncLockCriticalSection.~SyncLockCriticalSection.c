/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::GetLicenseStatusForEndpointId_::_1_::dtor$3
 *     _AtmosCheck::IsLogLicenseResult_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$24
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$61
 *     _AtmosCheck::RefreshSpatialAudioLicenseModelState_::_1_::dtor$0
 *     _AtmosCheck::RegisterAppDeploymentNotifications_::_1_::dtor$3
 *     _AtmosCheck::RegisterAppDeploymentNotifications_Old_::_1_::dtor$2
 *     _AtmosCheck::UnregisterAppDeploymentNotifications_::_1_::dtor$0
 *     _AtmosCheck::UpdateEndpointUnderLock_::_1_::dtor$0
 *     _AtmosCheck::UpdateLicenseMapForAllEndpoints_::_1_::dtor$0
 *     _CExclusiveModeListener::OnExclusiveModeChange_::_1_::dtor$0
 *     _CExclusiveModeListener::OnHoloshellStateChange_::_1_::dtor$0
 *     _CSpatialAudioTechnologies::CreateTopologyList_::_1_::dtor$0
 *     _SpatialAudioDeviceStateWriter::ResetState_::_1_::dtor$0
 *     _SpatialAudioDeviceStateWriter::SetSpatialVssSelectionMode_::_1_::dtor$0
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
