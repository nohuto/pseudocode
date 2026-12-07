/*
 * XREFs of ??1?$vector@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?DisconnectOffloadStreams@CAudioResourceManager@@QEAAJ$$QEAV?$function@$$A6A_NPEAUIAudioStreamInfo@@@Z@std@@@Z
 *     ?DoExclusiveModePrimaryProfileSaDevicesExist@CBtAudioResourceManagerBase@@IEAA_NPEAVCEndpointStore@@@Z
 *     ?DoMicrophoneSaDevicesExist@CBtAudioResourceManagerBase@@IEAA_NPEAVCEndpointStore@@@Z
 *     ?DoSecondaryProfileRenderStreamGroupsExist@CBtAudioResourceManagerBase@@IEAA_NPEAVCEndpointStore@@@Z
 *     ?DoSecondaryProfileSharedModeRenderSaDevicesExist@CBtAudioResourceManagerBase@@IEAA_NPEAVCEndpointStore@@PEAPEAUISaDeviceProxy@@@Z
 *     ?GetSaDeviceForSharedStream@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@_NPEAVCAudioSessionManager@@55PEAPEAUISaDeviceProxy@@@Z
 *     ?ReleaseResource@CAudioResourceManager@@UEAAJ_K@Z
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 *     __lambda_b2b2edcacba8310f83e1be2040a50861_::operator()_::_1_::dtor$0
 *     __lambda_b2b2edcacba8310f83e1be2040a50861_::operator()_::_1_::dtor$1
 *     __lambda_b2b2edcacba8310f83e1be2040a50861_::operator()_::_1_::dtor$2
 *     __lambda_cbfc2ac73cdc91d5edb18bccca546a72_::operator()_::_1_::dtor$0
 *     __lambda_f0b6db72f90930fb0e220606623a5dd0_::operator()_::_1_::dtor$0
 *     _CAudioResourceManager::DisconnectOffloadStreams_::_1_::dtor$0
 *     _CAudioResourceManager::FreeResourcesAndLockForStreamGroupConnectionDisconnection_::_1_::dtor$2
 *     _CAudioResourceManager::GetSaDeviceForSharedStream_::_1_::dtor$3
 *     _CAudioResourceManager::GetSaDeviceForSharedStream_::_1_::dtor$7
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$2
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$6
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$0
 *     _CAudioSessionManager::Disconnect_::_1_::dtor$0
 *     _CAudioSessionManager::Disconnect_::_1_::dtor$15
 *     _CAudioSessionManager::Disconnect_::_1_::dtor$16
 *     _CBtAudioResourceManagerBase::DoExclusiveModePrimaryProfileSaDevicesExist_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::DoMicrophoneSaDevicesExist_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::DoSecondaryProfileRenderStreamGroupsExist_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::DoSecondaryProfileRenderStreamGroupsExist_::_1_::dtor$1
 *     _CBtAudioResourceManagerBase::DoSecondaryProfileSharedModeRenderSaDevicesExist_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$2
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$3
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$5
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$6
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$7
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$2
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$3
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$5
 *     _DeriveAudioProcessingModeConfiguration_::_1_::dtor$6
 *     _lambda_b2b2edcacba8310f83e1be2040a50861_::operator()
 *     AudioServerGetCurrentSharedModeEnginePeriod
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<IProcessSubmixProxy>>::~vector<Microsoft::WRL::ComPtr<IProcessSubmixProxy>>(
        __int64 a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v2, *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
