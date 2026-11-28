/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180364064
 * Callers:
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800E0EE4 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?DesktopSpotlightIconRightClicked@DesktopWallpaperTelemetry@@SAXXZ @ 0x18011A3BC (-DesktopSpotlightIconRightClicked@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18011A40C (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18012CCD4 (-SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18012CD24 (-SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18012CD74 (-SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x18014850C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ @ 0x180168704 (-SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 8;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
