/*
 * XREFs of ?CanSkipChildren@CInteraction@@UEBAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanSkipChildren@CInteractionProcessor@@QEBAHXZ
 */

__int64 __fastcall CInteraction::CanSkipChildren(CInteraction *this)
{
  return CInteractionProcessor::CanSkipChildren((CInteraction *)((char *)this + 288));
}
