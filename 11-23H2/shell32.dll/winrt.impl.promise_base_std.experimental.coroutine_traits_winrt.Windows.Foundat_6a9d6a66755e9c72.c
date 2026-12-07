/*
 * XREFs of ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AUIAsyncAction@Foundation@Windows@3@XZ
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_InitCoro$2
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_InitCoro$2
 * Callees:
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 */

winrt::Windows::Foundation::IInspectable *__fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::get_return_object(
        __int64 a1,
        winrt::Windows::Foundation::IInspectable *a2)
{
  struct IInspectable v4; // [rsp+30h] [rbp+8h] BYREF

  v4.lpVtbl = (struct IInspectableVtbl *)(a1 + 16);
  winrt::Windows::Foundation::IInspectable::IInspectable(a2, &v4);
  v4.lpVtbl = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v4);
  return a2;
}
