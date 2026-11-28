/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18015818C
 * Callers:
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$0 @ 0x1802FD1BC (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1802FE739 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$3 @ 0x1802FE97B (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1802FF368 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x180303702 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::CreateViewWindow_::_1_::dtor$2 @ 0x1803046DE (_CAppInstanceView--CreateViewWindow_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$2 @ 0x180305D7F (_CAppInstanceView--GetAppName_--_1_--dtor$2.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x180305F0D (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$1 @ 0x180306F7E (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x180306F8A (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$1 @ 0x1803091D8 (_CAppInstanceView--InitializeContractEventArgs_--_1_--dtor$1.c)
 *     _CFileOpenPickerUIBase::_GetValidatedItem_::_1_::dtor$0 @ 0x18031AD41 (_CFileOpenPickerUIBase--_GetValidatedItem_--_1_--dtor$0.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x18031DBE7 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x18032A091 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x18032E828 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x18032F2ED (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x180349004 (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803C7C3D (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
