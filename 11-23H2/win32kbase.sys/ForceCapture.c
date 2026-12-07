/*
 * XREFs of ForceCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ForceCapture(__int64 a1, struct tagINPUTDEST *a2)
{
  int v3; // ebx
  CMouseProcessor *MouseProcessor; // rax

  v3 = a1;
  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor && (a2 || v3 == 3) )
  {
    CMouseProcessor::ForceMouseOwner(MouseProcessor, a2, v3);
  }
}
