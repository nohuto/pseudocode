/*
 * XREFs of MouseButtonAction
 * Callers:
 *     ?xxxMKButtonSetState@@YAHG@Z
 * Callees:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall MouseButtonAction(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  LARGE_INTEGER *MouseProcessor; // rax

  v3 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityMouseButtonAction(MouseProcessor, v3, a2);
  }
}
