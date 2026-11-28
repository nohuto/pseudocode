/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180100CC0
 * Callers:
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180170B40 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18019862C (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282810 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802BAE78 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x180397D30 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180100FA2 (-_Assign@-$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18016F77C (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::Element>::AssignListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener();
    *(_QWORD *)(a1 + 16) = a3;
    result = CSafeElementPtrBase<DirectUI::Element>::_Assign(a1, a2);
    if ( (int)result < 0 )
      *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
