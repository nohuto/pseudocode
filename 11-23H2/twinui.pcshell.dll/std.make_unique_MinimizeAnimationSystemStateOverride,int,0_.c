/*
 * XREFs of ??$make_unique@VMinimizeAnimationSystemStateOverride@@H$0A@@std@@YA?AV?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@0@$$QEAH@Z
 * Callers:
 *     ?StartMinimizeGestureOperation@CAppThumbnailWindow@@QEAAXUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@AEBUDisplayMonitorInfoCollection@Shell@5WindowsUdk@7@@Z
 *     _lambda_79a607d44e9569d9530329be2636626a_::operator()
 * Callees:
 *     ??0MinimizeAnimationSystemStateOverride@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_unique<MinimizeAnimationSystemStateOverride,int,0>(_QWORD *a1, int *a2)
{
  MinimizeAnimationSystemStateOverride *v5; // [rsp+40h] [rbp+8h]

  v5 = (MinimizeAnimationSystemStateOverride *)operator new(4LL);
  *a1 = MinimizeAnimationSystemStateOverride::MinimizeAnimationSystemStateOverride(v5, *a2);
  return a1;
}
