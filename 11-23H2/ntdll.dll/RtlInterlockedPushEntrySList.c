/*
 * XREFs of RtlInterlockedPushEntrySList
 * Callers:
 *     <none>
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

// attributes: thunk
PSLIST_ENTRY __stdcall RtlInterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  return (PSLIST_ENTRY)RtlpInterlockedPushEntrySList((__int128 *)ListHead, ListEntry);
}
