/*
 * XREFs of ??1?$CComQIPtr@UIMMEndpointInternal@@$1?_GUID_4ad09240_33fe_47f1_b228_2ab7e800e564@@3U__s_GUID@@B@ATL@@QEAA@XZ
 * Callers:
 *     ?GetEndpointLevel@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_J@Z
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetPropertyValue@CPolicyConfig@@UEAAJPEBGHAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetSaDeviceForSharedStream@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@_NPEAVCAudioSessionManager@@66PEAPEAUISaDeviceProxy@@@Z
 *     ?QueueCompleteInitialization@AtmosCheck@@AEAAJW4AtmosRegistration@@@Z
 *     ?SetEndpointLevels@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@_K@Z
 *     ?SetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 *     _CDefaultDeviceManager::GetDefaultEndpoint_::_1_::dtor$5
 *     _CDefaultDeviceManager::SetDefaultEndpoint_::_1_::dtor$6
 *     _CMuteHardware::FindMuteControlForEndpoint_::_1_::dtor$0
 *     _CPolicyConfig::SetPropertyStoreProperty_::_1_::dtor$2
 *     _EffectPackConfigurationManager::ScanForInstalledEffectPacks_::_1_::dtor$3
 *     _SetEndpointLevels_::_1_::dtor$0
 *     _std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_83ba208d1ef2df9cb13330d28c602604____::_1_::dtor$0
 *     _std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_e8c97104aec36732de57b3feceaccf46____::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>::~CComQIPtr<IMMEndpointInternal,&__s_GUID const _GUID_4ad09240_33fe_47f1_b228_2ab7e800e564>(
        __int64 *a1)
{
  return wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(a1);
}
