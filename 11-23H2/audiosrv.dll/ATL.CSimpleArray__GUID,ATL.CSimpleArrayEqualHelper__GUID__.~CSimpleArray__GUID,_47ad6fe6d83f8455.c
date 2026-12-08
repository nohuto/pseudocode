/*
 * XREFs of ??1?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     __lambda_508286948f9241bf53db8f8ecb0f45ed_::operator()_::_1_::dtor$1
 *     __lambda_abb61ebb95f9f74c760f57157f67c392_::operator()_::_1_::dtor$1
 *     _EffectPack::InitializeCriticalAPOMetadata_::_1_::dtor$0
 *     _EffectPack::InitializeCriticalAPOMetadata_::_1_::dtor$2
 *     _EffectPackConfiguration::CreateDriverEffectPackConfiguration_::_1_::dtor$1
 *     _EffectPolicy::GetAECInsertionPolicy_::_1_::dtor$0
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$4
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$1
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$1_0
 *     _SystemEffectDescriptor::UpdateEffectsInOverridingChain_::_1_::dtor$0
 *     _SystemEffectDescriptor::UpdateEffectsInOverridingChain_::_1_::dtor$2
 *     _SystemEffectDescriptor::UpdateEffectsInOverridingChain_::_1_::dtor$3
 * Callees:
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>(
        __int64 a1)
{
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((struct _GUID *)a1);
}
