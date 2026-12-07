/*
 * XREFs of ?HasBufferedOutput@CInteractionRoot@@UEAA_NIW4InputType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasBufferedOutput@CInteractionProcessor@@QEAA_NIW4InputType@@@Z
 */

char __fastcall CInteractionRoot::HasBufferedOutput(__int64 a1, unsigned int a2, int a3)
{
  return CInteractionProcessor::HasBufferedOutput((CInteractionProcessor *)(a1 + 24), a2, a3);
}
