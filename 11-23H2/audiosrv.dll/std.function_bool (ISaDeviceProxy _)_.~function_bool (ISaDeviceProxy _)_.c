/*
 * XREFs of ??1?$function@$$A6A_NPEAUISaDeviceProxy@@@Z@std@@QEAA@XZ
 * Callers:
 *     __lambda_abb61ebb95f9f74c760f57157f67c392_::operator()_::_1_::dtor$0
 *     _AudioSessionManagerProvider::DisconnectSessionsForTsSession_::_1_::dtor$0
 *     _AudioSessionManagerProvider::NotifyAudioDGTerminated_::_1_::dtor$0
 *     _AudioSessionManagerProvider::NotifySessionTerminate_::_1_::dtor$0
 *     _AudioSessionManagerProvider::RevokeSessionsWithoutDataFlowAccess_::_1_::dtor$0
 *     _AudioSessionManagerProvider::Shutdown_::_1_::dtor$0
 *     _CCompositeSystemEffect::ChainedAposSupportInterface_IApoAcousticEchoCancellation__::_1_::dtor$0
 *     _CCompositeSystemEffect::ChainedAposSupportInterface_IApoAuxiliaryInputConfiguration__::_1_::dtor$0
 *     _CDeviceGraphObjectsStore::FindFirstMatchingSaDevice_::_1_::dtor$0
 *     _CEndpointCharacteristics::RuntimeClassInitialize_::_1_::dtor$15
 *     _CSharedStreamGroupProxy::PopulateMfxsForEffectsDiscovery_::_1_::dtor$0
 *     _DeviceGraphStore::FindSaDeviceByResourceId_::_1_::dtor$0
 *     _DeviceGraphStore::GetAllStreamGroups_::_1_::dtor$0
 *     _DeviceGraphStore::GetFilteredSubmixes_::_1_::dtor$0
 *     _DeviceGraphStore::GetOffloadStreamGroups_::_1_::dtor$0
 *     _DeviceGraphStore::GetSubmixesForApplication_::_1_::dtor$0
 *     _DeviceGraphStore::GetSubmixHelper_::_1_::dtor$0
 *     _EffectPack::CanProcessingModeBeParameterized_::_1_::dtor$4
 *     _EffectPackConfigurationManager::AddEffectPackConfigurationToEndpoints_::_1_::dtor$2
 *     _EffectPackConfigurationManager::RemoveEffectPackConfigurationFromEndpoints_::_1_::dtor$0
 *     _lambda_abb61ebb95f9f74c760f57157f67c392_::operator()
 *     _std::_Ref_count_obj2_std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)___::_Ref_count_obj2_std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)____std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)__&__::_1_::dtor$1
 *     _std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)_::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)__::_1_::dtor$0
 *     _SystemEffectChainDescriptor::MarkAsUnresolved_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$0_0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$5
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::function<bool (ISaDeviceProxy *)>::~function<bool (ISaDeviceProxy *)>(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
