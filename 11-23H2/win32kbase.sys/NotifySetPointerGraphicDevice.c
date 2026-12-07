/*
 * XREFs of NotifySetPointerGraphicDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifySetPointerGraphicDevice@CMouseProcessor@@QEAAXW4SetPointerGraphicsResult@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall NotifySetPointerGraphicDevice(__int64 a1)
{
  int v1; // ebx
  __int64 MouseProcessor; // rax

  v1 = a1;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::NotifySetPointerGraphicDevice(MouseProcessor, v1);
  }
}
