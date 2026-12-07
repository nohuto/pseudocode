/*
 * XREFs of ??1ResourceHandleInfo@@QEAA@XZ
 * Callers:
 *     _CConstraintModelResourceManager::AssignResourceGroup_::_1_::dtor$1
 *     _CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor$3
 *     _CConstraintModelResourceManager::ProcessRevokedResources_::_1_::dtor$2
 *     _CConstraintModelResourceManager::RevokeEndpointResources_::_1_::dtor$1
 *     _CConstraintModelResourceManager::RevokeEndpointResourcesInGroup_::_1_::dtor$1
 *     _CConstraintModelResourceManager::UpdateResourceEndpoint_::_1_::dtor$1
 *     _CConstraintModelResourceManager::UpdateResourceEndpoint_::_1_::dtor$2
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall ResourceHandleInfo::~ResourceHandleInfo(ResourceHandleInfo *this)
{
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 155);
}
