/*
 * XREFs of ??0?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 * Callers:
 *     ??0CAutoPlayHandlerChooser@@QEAA@XZ
 *     ??0CImmersiveOpenWithUI@@QEAA@XZ
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::Element>::CSafeElementListenerPtr<DirectUI::Element>(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
