/*
 * XREFs of ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_530575f8b419a08780554bb070101504_::operator()_::_1_::dtor$0
 *     __lambda_8ea9f2c5e3a9fcb3919d37e759784c23_::operator()_::_1_::dtor$0
 *     __lambda_8ea9f2c5e3a9fcb3919d37e759784c23_::operator()_::_1_::dtor$2
 *     __lambda_aa5001744ce94bbd4d4a1356ce3da641_::operator()_::_1_::dtor$0
 *     _AtmosCheck::IsLicenseValidForPackage_::_1_::dtor$0
 *     _AtmosCheck::IsLicenseValidForPackage_::_1_::dtor$1
 *     _AtmosCheck::IsUsefulPackage_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$0
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$1
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$10
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$11
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$12
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$13
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$14
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$4
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$5
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$6
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$8
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$9
 *     _AtmosCheck::RegisterAppDeploymentNotifications_::_1_::dtor$0
 *     _AtmosCheck::RegisterForShellReadyNotifications_::_1_::dtor$1
 *     _AtmosCheck::RegisterForUserWatcherNotifications_::_1_::dtor$1
 *     _AudioEffectsWatcher::RuntimeClassInitialize_::_1_::dtor$5
 *     _AudioEffectsWatcherFactory::GetWatcher_::_1_::dtor$3
 *     _AudioEffectsWatcherFactory::GetWatcher_::_1_::dtor$4
 *     _CAudioSessionManager::CapabilityAccessCheck_::_1_::dtor$0
 *     _CAudioSessionManager::CapabilityAccessCheck_::_1_::dtor$1
 *     _CAudioSessionManager::RegisterDisconnectNotificationClient_::_1_::dtor$1
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$8
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$8
 *     _CDeviceGraphObjectsStore::GetAllStreamGroups_::_1_::dtor$1
 *     _CDeviceGraphObjectsStore::GetConnectedStreamGroups_::_1_::dtor$1
 *     _CDeviceGraphObjectsStore::GetOffloadStreamGroups_::_1_::dtor$1
 *     _CEndpointCharacteristics::GetSpatialRenderingMode_::_1_::dtor$0
 *     _CEndpointCharacteristics::GetVirtualSurroundEffectMode_::_1_::dtor$0
 *     _CEndpointNotificationDelegator::OnActiveRenderEndpointChanged_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::DeleteAuxiliaryInputForStreamGroupInternal_::_1_::dtor$1
 *     _CSharedStreamGroupProxy::OnEndpointAvailableForUse_::_1_::dtor$1
 *     _CSharedStreamGroupProxy::RegisterForLoopbackEndpointChangeNotifications_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_SpatialAudioDevicePropertyWriter_SpatialAudioDevicePropertyWriter_unsigned_short_const___&_IPropertyStore___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_SpatialAudioEncoderProperties_SpatialAudioEncoderProperties__GUID_const_&_int_&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_SpatialAudioMetadataDictionary_SpatialAudioMetadataDictionary_enum_DictionaryLoadKind__GUID_const_&_unsigned_short_&_std::nullptr_t_unsigned_char___&_unsigned_int_&__::_1_::dtor$1
 *     _SpatialAudioDevicePropertyReader::CreateMetadataDictionary_::_1_::dtor$0
 *     _SpatialAudioDevicePropertyReader::RuntimeClassInitialize_::_1_::dtor$1
 *     _SpatialAudioDevicePropertyWriter::RuntimeClassInitialize_::_1_::dtor$0
 *     _SpatialAudioDevicePropertyWriter::RuntimeClassInitialize_::_1_::dtor$1
 *     _SpatialAudioMetadataDictionary::LoadDictionary_::_1_::dtor$0
 *     _SpatialAudioMetadataDictionary::LoadDictionary_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(a1);
}
