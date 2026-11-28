/*
 * XREFs of ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1801655B8
 * Callers:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1801970EC (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x18026E100 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802BA670 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x1803972F4 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18016F20C (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  return CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener();
}
