/*
 * XREFs of MouseMove
 * Callers:
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall MouseMove(__int64 a1, unsigned int a2)
{
  int v3; // edi
  LARGE_INTEGER *MouseProcessor; // rax

  v3 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityMouseMove(MouseProcessor, v3, a2);
  }
}
