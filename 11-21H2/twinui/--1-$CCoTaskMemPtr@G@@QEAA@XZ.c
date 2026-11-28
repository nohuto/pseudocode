/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180177E3C
 * Callers:
 *     _BroadcastDVRComponent::EvaluateIfViewIsGame_::_1_::dtor$2 @ 0x1800DD204 (_BroadcastDVRComponent--EvaluateIfViewIsGame_--_1_--dtor$2.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$0 @ 0x1800DD380 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$0.c)
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$1 @ 0x1800DD3A0 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$1.c)
 *     _CShellFeedbackService::GetRunningApps_::_1_::dtor$2 @ 0x1800E7A3B (_CShellFeedbackService--GetRunningApps_--_1_--dtor$2.c)
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$3 @ 0x1802FC020 (_CAppInstanceFolder--BindToObject_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$1 @ 0x1802FCBE2 (_CAppInstanceFolder--GetAttributesOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$1 @ 0x1802FCF09 (_CAppInstanceFolder--GetDetailsEx_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$3 @ 0x1802FD1E0 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$1 @ 0x1802FD991 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$1 @ 0x1802FEA5D (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$4 @ 0x1802FF35C (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$4.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$7 @ 0x1802FF380 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$7.c)
 *     _CAppInstanceView::EqualsViewIDList_::_1_::dtor$0 @ 0x180305165 (_CAppInstanceView--EqualsViewIDList_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetAppName_::_1_::dtor$1 @ 0x180305D73 (_CAppInstanceView--GetAppName_--_1_--dtor$1.c)
 *     _CAppInstanceView::_CreateDelegateAppItem_::_1_::dtor$0 @ 0x18030D6F9 (_CAppInstanceView--_CreateDelegateAppItem_--_1_--dtor$0.c)
 *     __GetFastPropertyStore_::_1_::dtor$0 @ 0x18030E59D (__GetFastPropertyStore_--_1_--dtor$0.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$1 @ 0x180322AF6 (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$1.c)
 *     _CFileUpdateRequest::_GetValidatedUpdatedFile_::_1_::dtor$2 @ 0x180322B02 (_CFileUpdateRequest--_GetValidatedUpdatedFile_--_1_--dtor$2.c)
 *     _CPickerController::_AppendExtension_::_1_::dtor$0 @ 0x18032DA1B (_CPickerController--_AppendExtension_--_1_--dtor$0.c)
 *     _CPickerController::_GetResults_::_1_::dtor$0 @ 0x18032EB2A (_CPickerController--_GetResults_--_1_--dtor$0.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$3 @ 0x18032F81E (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$4 @ 0x18032F82A (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$4.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x180349BC1 (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0 @ 0x180349FC0 (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$1 @ 0x18034BE4C (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$2 @ 0x18034C295 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$2.c)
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
