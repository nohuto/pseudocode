/*
 * XREFs of RtlInterlockedPushListSListEx
 * Callers:
 *     <none>
 * Callees:
 *     InterlockedPushListSList
 */

// attributes: thunk
PSLIST_ENTRY __stdcall RtlInterlockedPushListSListEx(
        PSLIST_HEADER ListHead,
        PSLIST_ENTRY List,
        PSLIST_ENTRY ListEnd,
        DWORD Count)
{
  return (PSLIST_ENTRY)InterlockedPushListSList(ListHead, (signed __int64)List, ListEnd, Count);
}
