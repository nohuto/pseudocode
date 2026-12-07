/*
 * XREFs of FsRtlRemoveMcbEntry
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlRemoveLargeMcbEntry
 */

void __stdcall FsRtlRemoveMcbEntry(PMCB Mcb, VBN Vbn, ULONG SectorCount)
{
  FsRtlRemoveLargeMcbEntry(&Mcb->DummyFieldThatSizesThisStructureCorrectly, Vbn, SectorCount);
}
