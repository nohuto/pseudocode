/*
 * XREFs of wil::details::lambda_call__lambda_cd77cd5d4a9bd4c7272a806fbfe12d4c___::_lambda_call__lambda_cd77cd5d4a9bd4c7272a806fbfe12d4c___
 * Callers:
 *     _CStreamGroup::CreateBridgeStreamToTargetStreamGroup_::_1_::dtor$6
 *     _CSubmixImpl::CreateStream_::_1_::dtor$7
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::details::lambda_call__lambda_cd77cd5d4a9bd4c7272a806fbfe12d4c___::_lambda_call__lambda_cd77cd5d4a9bd4c7272a806fbfe12d4c___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
    {
      return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 64LL))(**(_QWORD **)(a1 + 8));
    }
  }
  return result;
}
