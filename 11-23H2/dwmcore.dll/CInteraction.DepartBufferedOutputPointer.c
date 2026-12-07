/*
 * XREFs of ?DepartBufferedOutputPointer@CInteraction@@UEAA_NI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DepartBufferedOutputPointer@CInteractionProcessor@@QEAA_NIW4InputType@@@Z
 */

char __fastcall CInteraction::DepartBufferedOutputPointer(CInteraction *this, unsigned int a2)
{
  return CInteractionProcessor::DepartBufferedOutputPointer((CInteraction *)((char *)this + 288), a2);
}
