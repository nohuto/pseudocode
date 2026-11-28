/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180189600
 * Callers:
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$0 @ 0x1802F321C (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1802F47D9 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3 @ 0x1802F4A42 (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1802F5466 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1802F99B2 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::CreateViewWindow_::_1_::dtor$2 @ 0x1802FAA61 (_CAppInstanceView--CreateViewWindow_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$2 @ 0x1802FC186 (_CAppInstanceView--GetAppName_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1802FC30D (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1 @ 0x1802FD4AE (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1802FD4BA (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$1 @ 0x1802FF88E (_CAppInstanceView--InitializeContractEventArgs_--_1_--dtor$1.c)
 *     _CFileOpenPickerUIBase::_GetValidatedItem_::_1_::dtor$0 @ 0x180311C59 (_CFileOpenPickerUIBase--_GetValidatedItem_--_1_--dtor$0.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x180314AAB (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x180321131 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x180325A10 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x1803264EA (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x180341B3C (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803C4F65 (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
