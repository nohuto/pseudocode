/*
 * XREFs of ??1?$vector@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_0d142282e693a5da8305741b2fcbdc74_::operator()_::_1_::dtor$0
 *     __lambda_0d142282e693a5da8305741b2fcbdc74_::operator()_::_1_::dtor$1
 *     __lambda_0d142282e693a5da8305741b2fcbdc74_::operator()_::_1_::dtor$2
 *     _CAudioResourceManager::CreateStream_::_1_::dtor$25
 *     _CAudioResourceManager::GetSaDeviceForSharedStream_::_1_::dtor$7
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$2
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$6
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$0
 *     _CAudioSessionManager::Disconnect_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$8
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$9
 *     _CDeviceGraphObjectsStore::FindPreferredStreamGroup_::_1_::dtor$1
 *     _GetConnectorTypeForStream_::_1_::dtor$1
 *     _UseSupportedConnectorMode_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<IProcessSubmixProxy>>::~vector<Microsoft::WRL::ComPtr<IProcessSubmixProxy>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>((__int64 *)v2, *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
