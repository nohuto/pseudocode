/*
 * XREFs of _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1801327C6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18012EEE0 (--1-$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall DragTrayShellHostHandler::ProcessDropEventAsync__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a2 + 40) + 32LL;
  return winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction &>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction &>();
}
