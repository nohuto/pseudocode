/*
 * XREFs of ReleaseMouseButton
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ReleaseMouseButton(__int64 a1)
{
  unsigned int v1; // ebx
  LARGE_INTEGER *MouseProcessor; // rax
  __int64 v3; // r8

  v1 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityReleaseMouseButton(MouseProcessor, v1, v3);
  }
}
