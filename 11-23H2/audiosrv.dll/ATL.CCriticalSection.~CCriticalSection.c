/*
 * XREFs of ??1CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$2
 *     _AudioDeviceMgr::AudioDeviceMgr_::_1_::dtor$6
 *     _CAudioSessionManager::CAudioSessionManager_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$5
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$7
 *     _CConstraintModelResourceManager::CConstraintModelResourceManager_::_1_::dtor$2
 *     _CConstraintModelResourceManager::CConstraintModelResourceManager_::_1_::dtor$3
 *     _CConstraintModelResourceManager::CConstraintModelResourceManager_::_1_::dtor$4
 *     _CExclusiveModeListener::CExclusiveModeListener_::_1_::dtor$4
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$0
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$2
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$4
 *     _CResourcePriorityTracker::CResourcePriorityTracker_::_1_::dtor$0
 *     _DynamicAudioEndpointManager::DynamicAudioEndpointManager_::_1_::dtor$1
 *     _PhoneCallAudio::PhoneCallAudio_::_1_::dtor$4
 *     _PhoneTopology::PhoneTopology_::_1_::dtor$2
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$1
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$2
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$3
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ATL::CCriticalSection::~CCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
