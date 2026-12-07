/*
 * XREFs of ??1?$shared_ptr@VEffectPack@@@std@@QEAA@XZ
 * Callers:
 *     ?AddEffectPackConfigurationToEndpoints@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 *     ?CreateDriverEffectPackInstance@EffectPack@@SAJPEAUIPropertyStore@@0PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?DestroyStream@CVADServer@@UEAAJ_K@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     _CCaptureNotifier::AcquireReference_::_1_::dtor$0
 *     _CCaptureNotifier::AcquireReference_::_1_::dtor$1
 *     _CEndpointCharacteristics::AddEffectPackConfigurationIfApplicable_::_1_::dtor$0
 *     _CEndpointCharacteristics::RemoveEffectPack_::_1_::dtor$1
 *     _CEndpointCharacteristics::SetCurrentEffectPackInternal_::_1_::dtor$1
 *     _CPdcActivationClient::AcquirePdcTimerActivation_::_1_::dtor$0
 *     _CPlaybackNotifier::AcquireReference_::_1_::dtor$0
 *     _CPolicyConfig::ProcessPropertyChange_::_1_::dtor$2
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$0
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$11
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$2
 *     _CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor$6
 *     _CSebNotifier::AcquireSebReference_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::DeleteAuxiliaryInputForStreamGroupInternal_::_1_::dtor$2
 *     _CStreamConnectionManagerImpl::GetInstance_::_1_::dtor$2
 *     _CWorkFifo::GetWorkItem_::_1_::dtor$0
 *     _CWorkFifo::ProcessWorkItem_::_1_::dtor$0
 *     _CWorkFifo::ScheduleWorkItem_::_1_::dtor$2
 *     _CXvmPowerReferenceManager::AcquirePowerReference_::_1_::dtor$0
 *     _CXvmPowerReferenceManager::AcquirePowerReference_::_1_::dtor$1
 *     _EffectPack::EffectPack_::_1_::dtor$16
 *     _EffectPackConfiguration::CreateDriverEffectPackConfiguration_::_1_::dtor$0
 *     _EffectPackConfiguration::CreateGlobalEffectPackConfiguration_::_1_::dtor$5
 *     _EffectPackConfigurationManager::AddEffectPackConfigurationToEndpoints_::_1_::dtor$0
 *     _EffectPackConfigurationManager::AddEffectPackConfigurationToList_::_1_::dtor$0
 *     _SystemEffectChainDescriptor::Resolve_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$7
 *     _SystemEffectDescriptor::GetOverridingChainDescriptorIndex_::_1_::dtor$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<EffectPack>::~shared_ptr<EffectPack>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
