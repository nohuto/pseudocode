/*
 * XREFs of WPP_SF_ @ 0x18026E1BC
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180263AD0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x180263C98 (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180264DC4 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BCFC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B000 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x18035C310 (-Initialize@CDeviceEventHandler@@UEAAJPEBG@Z.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x18035C5E8 (-IsAutoplayDisabled@@YAHXZ.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035CAD8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18035D07C (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x18036025C (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180361D0C (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x180362078 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180362214 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362540 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x180403628 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x18043B980 (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18048700C (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180488354 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x18053A9AC (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18056B1A8 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18056D8FC (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x180570FF8 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 *     ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x180586640 (-Cleanup@CConflictDialogData@@UEAAJXZ.c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x1805866E8 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x180586ADC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1805875D0 (-GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AG.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180587E50 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1805896D0 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180589E4C (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18058A6B0 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18058A8E8 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x18058B7A0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x18058BA28 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058CCDC (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18058ED98 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x18058F0F0 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z.c)
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x18058F2D0 (-s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, 0LL);
}
