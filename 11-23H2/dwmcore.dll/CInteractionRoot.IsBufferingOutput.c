/*
 * XREFs of ?IsBufferingOutput@CInteractionRoot@@UEAA_NW4InputType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBufferingOutput@CInteractionProcessor@@QEAA_NW4InputType@@@Z
 */

char __fastcall CInteractionRoot::IsBufferingOutput(__int64 a1, int a2)
{
  return CInteractionProcessor::IsBufferingOutput((CInteractionProcessor *)(a1 + 24), a2);
}
