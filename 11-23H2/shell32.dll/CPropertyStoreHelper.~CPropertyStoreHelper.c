/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::GetGlobalItemStatusFromPropertyStore_::_1_::dtor$0
 *     __ContainsLastSyncedProp_::_1_::dtor$0
 *     __ConvertStringToColorProperty_::_1_::dtor$0
 *     __CopyPropertyIfPresent_::_1_::dtor$0
 *     __CopyPropertyIfPresent_::_1_::dtor$1
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$4
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$5
 *     _CApplicationTileInformation::CApplicationTileInformation_::_1_::dtor$2
 *     _CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor$0
 *     _CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor$4
 *     _CExecuteAppIDAndActivationContext::Execute_::_1_::dtor$3
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$5
 *     _CFDFolderNotifySource::s_PubSvcListenerCallback_::_1_::dtor$0
 *     _CItemThumbnail::Draw_::_1_::dtor$2
 *     _ConvertMSUriToFileUri_::_1_::dtor$0
 *     _CPackageInstallStateStore::_CreateTemporaryImages_::_1_::dtor$0
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$1
 *     _CPackageInstallStateStore::UpdateTemporaryLogos_::_1_::dtor$1
 *     _CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck_::_1_::dtor$4
 *     _CPCSettingsFolder::s_CreatePCSettingsPidl_::_1_::dtor$1
 *     _CPCSettingsFolder::s_CreatePCSettingsPidl_::_1_::dtor$2
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$0
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$1
 *     _CReadingPaneModuleInner::_CollectSqmData_::_1_::dtor$0
 *     _CStatusBarPropertyStore::_GetSelectedItemsAvailability_::_1_::dtor$2
 *     _CTypedDataThumbnailHandler::GetThumbnail_::_1_::dtor$0
 *     _CUserFilesDescriptionEnum::_InitializeMembers_::_1_::dtor$0
 *     _GetNamedPropertyStoreForComputer_::_1_::dtor$0
 *     _HasRepeatedFileExtensions_::_1_::dtor$0
 *     _HasRepeatedFileExtensions_::_1_::dtor$1
 *     _IsValidUserAndMachine_::_1_::dtor$0
 *     _IsValidUserAndMachine_::_1_::dtor$1
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this);
}
