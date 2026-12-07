/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z
 *     __GetFastPropertyStore_::_1_::dtor$0
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$1
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$4
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$7
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$3
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$1
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$1
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$3
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$1
 *     _CAppInstanceView::_CreateDelegateAppItem_::_1_::dtor$0
 *     _CAppInstanceView::EqualsViewIDList_::_1_::dtor$0
 *     _CAppInstanceView::GetAppName_::_1_::dtor$1
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$1
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$2
 *     _CPickerController::_AppendExtension_::_1_::dtor$0
 *     _CPickerController::_GetResults_::_1_::dtor$0
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$3
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$4
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$1
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$2
 *     _CShellFeedbackService::GetRunningApps_::_1_::dtor$2
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$0
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
