/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Flist_node@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _AudioEffectsWatcherFactory::GetWatcher_::_1_::dtor$28
 *     _CAudioSession::AddDuckingManagerGainStage_::_1_::dtor$4
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$23
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$25
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$37
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$23
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$25
 *     _CCustomAudioEndpointResourceManagerCache::TryGetResourceManagerService_::_1_::dtor$23
 *     _CEndpointStoreCache::GetEndpointStore_::_1_::dtor$69
 *     _std::_Flist_insert_after_op2_std::allocator_std::_Flist_node_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__void_______::_Append_range_unchecked_std::_Flist_unchecked_const_iterator_std::_Flist_val_std::_Flist_simple_types_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy______std::_Iterator_base0__std::_Default_sentinel__::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Flist_node<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Flist_node<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, 0x10uLL);
  }
}
