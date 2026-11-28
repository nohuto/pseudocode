/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180189B70
 * Callers:
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$0 @ 0x1802F378C (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1802F4D49 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3 @ 0x1802F4FB2 (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1802F59D6 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1802F9F22 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::CreateViewWindow_::_1_::dtor$2 @ 0x1802FAFD1 (_CAppInstanceView--CreateViewWindow_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$2 @ 0x1802FC6F6 (_CAppInstanceView--GetAppName_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1802FC87D (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1 @ 0x1802FDA1E (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1802FDA2A (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$1 @ 0x1802FFDFE (_CAppInstanceView--InitializeContractEventArgs_--_1_--dtor$1.c)
 *     _CFileOpenPickerUIBase::_GetValidatedItem_::_1_::dtor$0 @ 0x1803121C9 (_CFileOpenPickerUIBase--_GetValidatedItem_--_1_--dtor$0.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x18031501B (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x1803216A1 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x180325F80 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x180326A5A (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x1803420AC (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803C54D5 (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
