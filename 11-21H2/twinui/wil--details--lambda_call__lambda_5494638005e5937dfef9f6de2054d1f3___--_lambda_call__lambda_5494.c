/*
 * XREFs of wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___ @ 0x1801F8C40
 * Callers:
 *     _DragViewEventSource::DropWorker_::_1_::dtor$0 @ 0x1801FA093 (_DragViewEventSource--DropWorker_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5494638005e5937dfef9f6de2054d1f3_::operator() @ 0x1801F8E04 (_lambda_5494638005e5937dfef9f6de2054d1f3_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_5494638005e5937dfef9f6de2054d1f3_::operator()();
  }
  return result;
}
