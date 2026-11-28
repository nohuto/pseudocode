/*
 * XREFs of ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180043F1C
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180042B74 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x180043E94 (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x1801AB03E (--$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAE.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1804127D0 (--1-$_TlgActivityBase@V-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?NotifyFailure@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1804140D0 (-NotifyFailure@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x1804144A8 (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x180414554 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 *     ?StopActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@MEAAXXZ @ 0x180414A50 (-StopActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180415478 (-zInternalStart@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x1804E3AF0 (--$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x180526428 (-OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x180526490 (-OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ??$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x1805389A8 (--$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ @ 0x18054E078 (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18054E200 (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StopActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@MEAAXXZ @ 0x18054E300 (-StopActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180094B58 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<CloudFileProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`CloudFileProvider::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`CloudFileProvider::Instance'::`2'::wrapper;
    v6 = &qword_180828360;
    qword_180828360 = (__int64)&HomegroupLogging::`vftable';
    qword_180828378 = (__int64)&`CloudFileProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
