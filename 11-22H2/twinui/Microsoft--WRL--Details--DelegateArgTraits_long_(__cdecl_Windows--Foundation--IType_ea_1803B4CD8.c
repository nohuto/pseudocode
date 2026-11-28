/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____ @ 0x1803B4CD8
 * Callers:
 *     _lambda_1be6bebf971898da501f067eb892164f_::operator() @ 0x1803B4D40 (_lambda_1be6bebf971898da501f067eb892164f_--operator().c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180392204 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 */

IImmersiveRawInputTouchNotification *__fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____(
        IImmersiveRawInputTouchNotification *a1,
        _DWORD *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>(a1);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>::`vftable';
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *((_DWORD *)a1 + 4) = *a2;
  *(_QWORD *)a1 = &off_18047C9B0;
  return a1;
}
