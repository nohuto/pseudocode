/*
 * XREFs of FsRtlUninitializeMcb
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlUninitializeLargeMcb
 */

void __stdcall FsRtlUninitializeMcb(PMCB Mcb)
{
  FsRtlUninitializeLargeMcb(&Mcb->DummyFieldThatSizesThisStructureCorrectly);
}
