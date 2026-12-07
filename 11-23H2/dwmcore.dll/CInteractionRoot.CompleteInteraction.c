/*
 * XREFs of ?CompleteInteraction@CInteractionRoot@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteInteraction@CInteractionProcessor@@QEAAJPEAUIManipulationResource@@@Z
 */

__int64 __fastcall CInteractionRoot::CompleteInteraction(CInteractionRoot *this)
{
  return CInteractionProcessor::CompleteInteraction((CInteractionRoot *)((char *)this + 24), 0LL);
}
