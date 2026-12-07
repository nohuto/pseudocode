/*
 * XREFs of ForceResetMouseButtonsDownState
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceResetMouseButtonInMakeAccumulator@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ForceResetMouseButtonsDownState(__int64 a1)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::ForceResetMouseButtonInMakeAccumulator(MouseProcessor);
  }
}
