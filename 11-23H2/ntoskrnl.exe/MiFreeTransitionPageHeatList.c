/*
 * XREFs of MiFreeTransitionPageHeatList
 * Callers:
 *     MmAccessFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiFreeTransitionPageHeatList(PSLIST_ENTRY ListEntry)
{
  if ( LOWORD(stru_140C683A0.Alignment) >= 0x40u )
  {
    ExFreePoolWithTag(ListEntry, 0);
  }
  else
  {
    RtlpInterlockedPushEntrySList(&stru_140C683A0, ListEntry);
  }
}
