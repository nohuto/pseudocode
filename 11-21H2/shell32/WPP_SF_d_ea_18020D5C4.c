/*
 * XREFs of WPP_SF_d @ 0x18020D5C4
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800FD93C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180200E00 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18030EBFC (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18030F440 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180340D9C (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180346758 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z @ 0x180400D00 (-GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1804010D0 (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18040189C (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180401EC0 (-GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x180402364 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180402820 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x180402ABC (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180402F70 (-RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180403E04 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18040411C (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     CWSDPublisher_CreateInstance @ 0x180404BD0 (CWSDPublisher_CreateInstance.c)
 *     ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x18040FEE4 (-_NextBin@CRecycleBinEnumMgr@@AEAAJXZ.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1804540C8 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x1804D3678 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x1804D5DC8 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x1804ED820 (-Cleanup@CConflictDialogData@@UEAAJXZ.c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x1804ED8C8 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EDCBC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EDDD8 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1804EE790 (-GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ.c)
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804EE8D0 (-GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AG.c)
 *     ?Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z @ 0x1804EEB80 (-Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z.c)
 *     ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x1804F0D10 (-SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804F1130 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804F19A8 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804F1B1C (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804F3E08 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804F42BC (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804F5744 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804F5E68 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804F61C0 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
