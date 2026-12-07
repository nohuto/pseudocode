/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_CaptureWallpaper@CWallpaperWindow@@IEAAJE@Z
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_SendPerfInfo@CPerfTrackProvider@@EEAAXXZ
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 *     ?EnableSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJH@Z
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ
 *     SHDoDragDrop
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  int *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v5 = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 2u, &v4);
}
