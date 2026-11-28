/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___ @ 0x1803F3C54
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x18040599C (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_1806EF630;
  return a1;
}
