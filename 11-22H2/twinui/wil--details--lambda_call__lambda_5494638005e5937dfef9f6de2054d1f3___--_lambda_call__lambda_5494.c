/*
 * XREFs of wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___ @ 0x1802149A8
 * Callers:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x180215D24 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 *     _DragViewEventSource::DropWorker_::_1_::dtor$0 @ 0x180215E70 (_DragViewEventSource--DropWorker_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5494638005e5937dfef9f6de2054d1f3_::operator() @ 0x180214B60 (_lambda_5494638005e5937dfef9f6de2054d1f3_--operator().c)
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
