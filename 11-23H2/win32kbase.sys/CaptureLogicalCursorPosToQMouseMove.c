/*
 * XREFs of CaptureLogicalCursorPosToQMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall CaptureLogicalCursorPosToQMouseMove(struct tagQ *a1)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::CaptureLogicalCursorPosToQMouseMove(MouseProcessor, a1);
  }
}
