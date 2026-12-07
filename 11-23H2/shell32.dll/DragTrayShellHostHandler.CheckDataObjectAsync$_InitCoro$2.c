/*
 * XREFs of DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2
 * Callers:
 *     ?CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUIDataObject@@@Z
 * Callees:
 *     ??0promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@QEAA@XZ
 *     ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@3@XZ
 *     __security_check_cookie
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        winrt::Windows::Foundation::IInspectable *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // rbx

  *(_QWORD *)(a2 + 497) = a5;
  *(_QWORD *)(a2 + 505) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v7 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x68uLL);
  std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type::promise_type(v7);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::get_return_object(
    v7,
    a3);
  *(_BYTE *)(a2 + 496) = 0;
  DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1(a2);
}
