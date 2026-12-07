/*
 * XREFs of CancelCapturedMipOverride
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall CancelCapturedMipOverride(__int64 a1)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1);
  if ( MouseProcessor )
  {
    CMouseProcessor::RemoveMipOverrideOnMouseOwner(MouseProcessor);
  }
}
