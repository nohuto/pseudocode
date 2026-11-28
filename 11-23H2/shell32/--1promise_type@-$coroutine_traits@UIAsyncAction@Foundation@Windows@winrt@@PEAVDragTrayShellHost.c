/*
 * XREFs of ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UEAA@XZ @ 0x18012F14C
 * Callers:
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_InitCoro$2_::_1_::dtor$1 @ 0x180131ECE (_DragTrayShellHostHandler--ProcessDragEventAsync$_InitCoro$2_--_1_--dtor$1.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1801324E2 (_DragTrayShellHostHandler--ProcessDropEventAsync$_InitCoro$2_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type::~promise_type(
        __int64 *a1)
{
  return winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1);
}
