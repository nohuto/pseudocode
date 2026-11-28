/*
 * XREFs of ??_Gpromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@UEAAPEAXI@Z @ 0x18012E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18012E10C (--1-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winr.c)
 */

__int64 *__fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
