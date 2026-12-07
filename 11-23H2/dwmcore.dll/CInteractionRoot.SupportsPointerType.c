/*
 * XREFs of ?SupportsPointerType@CInteractionRoot@@UEBAHW4InputType@@W4SupportedTypeOption@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SupportsPointerType@CInteractionProcessor@@QEBAHW4InputType@@W4SupportedTypeOption@@@Z
 */

__int64 __fastcall CInteractionRoot::SupportsPointerType(__int64 a1, int a2, int a3)
{
  return CInteractionProcessor::SupportsPointerType((CInteractionProcessor *)(a1 + 24), a2, a3);
}
