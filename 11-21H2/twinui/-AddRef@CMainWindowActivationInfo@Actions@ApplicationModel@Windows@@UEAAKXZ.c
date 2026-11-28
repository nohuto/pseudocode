/*
 * XREFs of ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1800B49F0
 * Callers:
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x180035594 (-RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayM.c)
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800BFD00 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800BFD20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivat.c)
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ @ 0x1800BFD40 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ.c)
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ @ 0x1800BFD60 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@WJA@EAAKXZ @ 0x1800BFD80 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800BFD80.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800C39C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800C39C0.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800C39E0 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x1800C3A00 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800C3A00.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x1800C3A20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800C3A20.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@WHI@EAAKXZ @ 0x1800C3A40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800C3A40.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@WIA@EAAKXZ @ 0x1800C3A60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_1800C3A60.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1800C3A80 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800C62C0 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 20);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 20, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
