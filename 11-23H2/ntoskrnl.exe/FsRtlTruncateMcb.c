/*
 * XREFs of FsRtlTruncateMcb
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlTruncateLargeMcb
 */

void __stdcall FsRtlTruncateMcb(PMCB Mcb, VBN Vbn)
{
  FsRtlTruncateLargeMcb(&Mcb->DummyFieldThatSizesThisStructureCorrectly, Vbn);
}
