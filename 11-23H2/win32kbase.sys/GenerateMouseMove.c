/*
 * XREFs of GenerateMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall GenerateMouseMove(__int64 a1)
{
  int v1; // ebx
  __int64 MouseProcessor; // rax

  v1 = a1;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::MoveMouseWindowManagement(MouseProcessor, v1);
  }
}
