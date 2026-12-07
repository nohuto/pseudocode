/*
 * XREFs of wil::details::lambda_call__lambda_2ab83141f6878b43f0c12c4a67c34018___::_lambda_call__lambda_2ab83141f6878b43f0c12c4a67c34018___
 * Callers:
 *     ?UwpWindowShowRequested@UwpWindowEventDispatcher@@UEAAJPEAUIShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _UwpWindowEventDispatcher::UwpWindowShowRequested_::_1_::dtor$11
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::lambda_call__lambda_2ab83141f6878b43f0c12c4a67c34018___::_lambda_call__lambda_2ab83141f6878b43f0c12c4a67c34018___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)a1 + 24LL))(**(_QWORD **)a1, 2147500037LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1426LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
