/*
 * XREFs of wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_b836113d50b11ea722eed57be8ee6680___ @ 0x1801F8174
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801FAB8C (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800734B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_a95c8953660c66c889d8e266ed8c0623___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_a95c8953660c66c889d8e266ed8c0623___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1801F8A2C (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801F8A2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_b836113d50b11ea722eed57be8ee6680___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0LL;
  v9 = 0LL;
  if ( &v9 != (__int64 *)a2 )
  {
    v3 = *(_QWORD *)a2;
    v9 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v10 = *(_OWORD *)(a2 + 8);
  v11 = *(_DWORD *)(a2 + 24);
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_a95c8953660c66c889d8e266ed8c0623___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_a95c8953660c66c889d8e266ed8c0623___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_(
           v4,
           &v9);
    v3 = v9;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
      v3,
      v5);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x577,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)0x8007000ELL);
  }
  return v7;
}
