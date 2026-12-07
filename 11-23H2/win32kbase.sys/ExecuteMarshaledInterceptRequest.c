/*
 * XREFs of ExecuteMarshaledInterceptRequest
 * Callers:
 *     _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 * Callees:
 *     ?Extensibility_ExecuteMarshaledInterceptRequest@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ExecuteMarshaledInterceptRequest(__int64 a1)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::Extensibility_ExecuteMarshaledInterceptRequest(MouseProcessor);
  }
}
