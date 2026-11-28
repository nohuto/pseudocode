/*
 * XREFs of ??0?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1801650E4
 * Callers:
 *     ??0CAutoPlayHandlerChooser@@QEAA@XZ @ 0x18019CE60 (--0CAutoPlayHandlerChooser@@QEAA@XZ.c)
 *     ??0CImmersiveOpenWithUI@@QEAA@XZ @ 0x18026DC18 (--0CImmersiveOpenWithUI@@QEAA@XZ.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802BA584 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x180391CC4 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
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
