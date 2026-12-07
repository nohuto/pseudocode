/*
 * XREFs of ProcessMouseEvent
 * Callers:
 *     _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 * Callees:
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ProcessMouseEvent(__int64 a1)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::ProcessMouseEvent(MouseProcessor);
  }
}
