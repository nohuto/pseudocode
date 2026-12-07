/*
 * XREFs of FatalListEntryError_28
 * Callers:
 *     ExpAddFastOwnerEntryToThreadList
 *     MiInsertMdlPageNeedsZero
 *     RtlInsertHeadCircularList
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpVsSubsegmentCleanup
 * Callees:
 *     <none>
 */

void __noreturn FatalListEntryError_28(PVOID p1, PVOID p2, PVOID p3)
{
  __fastfail(3u);
}
