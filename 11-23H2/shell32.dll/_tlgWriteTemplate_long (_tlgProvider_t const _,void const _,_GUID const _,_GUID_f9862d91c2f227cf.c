/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ??$?0$$V@DefaultAssociationsOnCreate@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@DefaultAssociationsOnLoad@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@DefView_Filter@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@PersistFrequentOrdering@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$Start@$$V@Initialization@BannerTelemetry@@SA?AV01@XZ
 *     ?ItemsFromViewAreOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXI@Z
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@SetShowRecommendations@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rax
  REGHANDLE v9; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  __int64 v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  __int64 v19; // [rsp+80h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]

  v21 = 0;
  v18 = 0;
  v19 = a6;
  v16 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  v8 = *(unsigned __int16 **)(a1 + 8);
  v9 = *(_QWORD *)(a1 + 32);
  UserData.Ptr = (ULONGLONG)v8;
  v20 = 4;
  v17 = 8;
  UserData.Size = *v8;
  v14 = *v7;
  v13 = v7;
  UserData.Reserved = 2;
  v15 = 1;
  return EtwEventWriteTransfer(v9, &EventDescriptor, a3, a4, 4u, &UserData);
}
