/*
 * XREFs of ??1?$CComPtr@UISpatialAudioDevicePropertyWriter@@@ATL@@QEAA@XZ
 * Callers:
 *     __lambda_09a4ae26156b72c7f708229d4da24567_::operator()_::_1_::dtor$0
 *     __lambda_09a4ae26156b72c7f708229d4da24567_::operator()_::_1_::dtor$1
 *     __lambda_09a4ae26156b72c7f708229d4da24567_::operator()_::_1_::dtor$2
 *     _AudioDeviceMgr::AudioDeviceMgr_::_1_::dtor$5
 *     _AudioDeviceMgr::CreatePhoneTopology_::_1_::dtor$0
 *     _CExclusiveModeListener::OnHmdAdded_::_1_::dtor$2
 *     _CExclusiveModeListener::OnHmdRemoved_::_1_::dtor$3
 *     _CMonitorManager::Continue_::_1_::dtor$1
 *     _CMonitorManager::CreateMonitor_::_1_::dtor$1
 *     _CMonitorManager::CreateStreamConnection_::_1_::dtor$1
 *     _CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate_::_1_::dtor$4
 *     _CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate_::_1_::dtor$6
 *     _CMonitorManager::DoHandleDefaultDeviceChanged_::_1_::dtor$5
 *     _CMonitorManager::DoHandleDefaultDeviceChanged_::_1_::dtor$6
 *     _CMonitorManager::FindMonitor_::_1_::dtor$0
 *     _CMonitorManager::HandleDeviceAdded_::_1_::dtor$9
 *     _CMonitorManager::Initialize_::_1_::dtor$10
 *     _CMonitorManager::Initialize_::_1_::dtor$7
 *     _CMonitorManager::OnCheckForMonitorRestart_::_1_::dtor$1
 *     _CMonitorManager::OnDeviceIconChanged_::_1_::dtor$2
 *     _CMonitorManager::OnMonitorEnabledChanged_::_1_::dtor$2
 *     _CMonitorManager::OnPauseOnBatteryChanged_::_1_::dtor$2
 *     _CMonitorManager::OnPowerStateChanged_::_1_::dtor$1
 *     _CMonitorManager::Pause_::_1_::dtor$1
 *     _CMonitorManager::RemoveMonitor_::_1_::dtor$1
 *     _CMonitorManager::Shutdown_::_1_::dtor$2
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$10
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$3
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$4
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$5
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$8
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$9
 *     _DeriveDeviceGraphFormatsForStream_::_1_::dtor$5
 *     _EffectPack::DeriveOverridingMixFormatInternal_::_1_::dtor$0
 *     _EffectPack::InitializeCriticalAPOMetadata_::_1_::dtor$1
 *     _EffectPack::InitializeCriticalAPOMetadata_::_1_::dtor$3
 *     _EffectPack::InitializeCriticalAPOMetadata_::_1_::dtor$4
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$3
 *     _IsOffloadConnectorFormatSupportedForMixFormat_::_1_::dtor$3
 *     _IsOffloadConnectorFormatSupportedForMixFormat_::_1_::dtor$4
 *     _IsOffloadConnectorFormatSupportedForMixFormat_::_1_::dtor$5
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$3
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$4
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$5
 *     _MigrateSpatialProperties_::_1_::dtor$1
 *     _PhoneCallAudio::CreateInstance_::_1_::dtor$1
 *     _PhoneCallAudio::PhoneCallAudio_::_1_::dtor$1
 *     _PhoneTopology::PhoneTopology_::_1_::dtor$1
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComPtr<ISpatialAudioDevicePropertyWriter>::~CComPtr<ISpatialAudioDevicePropertyWriter>(
        __int64 *a1)
{
  return wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(a1);
}
