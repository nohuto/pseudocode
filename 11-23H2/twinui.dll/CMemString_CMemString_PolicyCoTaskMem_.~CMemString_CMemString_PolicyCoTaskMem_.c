/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ
 * Callers:
 *     __AddFileTypeToArray_::_1_::dtor$0
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$0
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0
 *     _CAppInstanceView::CreateViewWindow_::_1_::dtor$2
 *     _CAppInstanceView::GetAppName_::_1_::dtor$2
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2
 *     _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$1
 *     _CFileOpenPickerUIBase::_GetValidatedItem_::_1_::dtor$0
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
