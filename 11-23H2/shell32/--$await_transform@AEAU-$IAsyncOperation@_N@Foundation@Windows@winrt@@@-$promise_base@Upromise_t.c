/*
 * XREFs of ??$await_transform@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_PAEAU?$IAsyncOperation@_N@Foundation@Windows@2@@Z @ 0x18012D7A4
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180131EF0 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??0hresult_canceled@winrt@@QEAA@XZ @ 0x180271C94 (--0hresult_canceled@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // al
  _QWORD *v4; // r8
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 88) == 2 )
  {
    winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
  v3 = *(_BYTE *)(a1 + 93);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = a3;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 24) = 1;
  v4 = (_QWORD *)((a1 + 72) & -(__int64)(v3 != 0));
  if ( v4 )
  {
    *(_QWORD *)a2 = v4;
    *(_QWORD *)(((a1 + 72) & -(__int64)(v3 != 0)) + 8) = a2;
    *v4 = _lambda_e306d651422d8d9c755b435a15098cbf_::_lambda_invoker_cdecl_;
  }
  return a2;
}
