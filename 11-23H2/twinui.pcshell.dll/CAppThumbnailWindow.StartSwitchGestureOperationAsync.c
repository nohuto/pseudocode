/*
 * XREFs of ?StartSwitchGestureOperationAsync@CAppThumbnailWindow@@QEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@Z
 * Callers:
 *     ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
_BYTE *CAppThumbnailWindow::StartSwitchGestureOperationAsync(__int64 a1, _BYTE *a2, __int64 *a3, __int64 a4, ...)
{
  void *v8; // rax
  int v10; // [rsp+238h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+240h] [rbp+18h]
  va_list va; // [rsp+250h] [rbp+28h] BYREF

  va_start(va, a4);
  v11 = a3;
  v8 = operator new(449LL);
  v10 = 0;
  CAppThumbnailWindow::StartSwitchGestureOperationAsync__InitCoro_2(&v10, (__int64)v8, a2, a3, a4, (int *)va, a1);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a3);
  return a2;
}
