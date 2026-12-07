/*
 * XREFs of wil::details::lambda_call__lambda_70348e31779f8b8cef919996b578f4f9___::_lambda_call__lambda_70348e31779f8b8cef919996b578f4f9___
 * Callers:
 *     ?GetClientReleaseEvent@CAudioDeviceGraph@@UEAAJIPEAUCP_EVENT_METADATA_BLOB@@0@Z
 * Callees:
 *     _lambda_70348e31779f8b8cef919996b578f4f9_::operator()
 */

__int64 __fastcall wil::details::lambda_call__lambda_70348e31779f8b8cef919996b578f4f9___::_lambda_call__lambda_70348e31779f8b8cef919996b578f4f9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_70348e31779f8b8cef919996b578f4f9_::operator()((_QWORD *)a1);
  }
  return result;
}
