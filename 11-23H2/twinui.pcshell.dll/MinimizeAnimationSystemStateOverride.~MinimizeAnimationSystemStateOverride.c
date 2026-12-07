/*
 * XREFs of ??1MinimizeAnimationSystemStateOverride@@QEAA@XZ
 * Callers:
 *     ??$?4U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@$0A@@?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAA@XZ
 *     ??1MultitaskingViewGestureHandler@@UEAA@XZ
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 *     ?StartMinimizeGestureOperation@CAppThumbnailWindow@@QEAAXUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@AEBUDisplayMonitorInfoCollection@Shell@5WindowsUdk@7@@Z
 *     _lambda_79a607d44e9569d9530329be2636626a_::operator()
 * Callees:
 *     <none>
 */

void __fastcall MinimizeAnimationSystemStateOverride::~MinimizeAnimationSystemStateOverride(
        MinimizeAnimationSystemStateOverride *this)
{
  int pvParam; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]

  if ( *(_DWORD *)this != -1 )
  {
    v2 = *(_DWORD *)this;
    pvParam = 8;
    SystemParametersInfoW(0x49u, 8u, &pvParam, 0);
  }
}
