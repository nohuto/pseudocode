/*
 * XREFs of PostPendingMouseMove
 * Callers:
 *     CoalesceInputSourceMouseMoves
 * Callees:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall PostPendingMouseMove(struct tagQ *a1)
{
  LARGE_INTEGER *MouseProcessor; // rax

  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor((__int64)a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::PostPendingMouseMove(MouseProcessor, a1);
  }
}
