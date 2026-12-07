/*
 * XREFs of WheapPushPendingOfflineWrapper
 * Callers:
 *     WheapProcessOfflineList
 * Callees:
 *     ExInterlockedPushEntryList
 */

PSINGLE_LIST_ENTRY __fastcall WheapPushPendingOfflineWrapper(PSINGLE_LIST_ENTRY ListEntry)
{
  PSINGLE_LIST_ENTRY result; // rax

  result = ExInterlockedPushEntryList((PSINGLE_LIST_ENTRY)&WheapOfflineChecker, ListEntry, &qword_140C2A928);
  _InterlockedIncrement(&dword_140C2A930);
  return result;
}
