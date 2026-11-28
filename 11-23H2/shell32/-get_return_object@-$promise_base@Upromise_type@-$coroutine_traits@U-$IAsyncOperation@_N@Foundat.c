/*
 * XREFs of ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@3@XZ @ 0x1801343DC
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2 @ 0x18012F858 (DragTrayShellHostHandler--CheckDataObjectAsync$_InitCoro$2.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2 @ 0x1801448D0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2.c)
 * Callees:
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1770 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 */

winrt::Windows::Foundation::IInspectable *__fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::get_return_object(
        __int64 a1,
        winrt::Windows::Foundation::IInspectable *a2)
{
  IInspectable v4; // [rsp+30h] [rbp+8h] BYREF

  v4.lpVtbl = (struct IInspectableVtbl *)(a1 + 16);
  winrt::Windows::Foundation::IInspectable::IInspectable(a2, &v4);
  return a2;
}
