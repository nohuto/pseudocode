/*
 * XREFs of ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 * Callers:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  return CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)a1);
}
