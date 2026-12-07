/*
 * XREFs of wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___
 * Callers:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z
 *     _DragViewEventSource::DropWorker_::_1_::dtor$0
 * Callees:
 *     _lambda_5494638005e5937dfef9f6de2054d1f3_::operator()
 */

__int64 __fastcall wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_5494638005e5937dfef9f6de2054d1f3_::operator()((RTL_SRWLOCK **)a1);
  }
  return result;
}
