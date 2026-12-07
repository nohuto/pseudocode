/*
 * XREFs of ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z
 * Callers:
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___::Invoke
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_FlashOperationManagerWindow(COperationStatusService *this, UINT a2)
{
  HWND HWND; // rdi

  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  SetForegroundWindow(HWND);
  SetWindowPos(HWND, 0LL, 0, 0, 0, 0, a2);
  if ( IsIconic(HWND) )
  {
    DirectUI::NativeHWNDHost::ShowWindow((__int64)this, 9LL);
  }
}
