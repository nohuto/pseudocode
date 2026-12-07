/*
 * XREFs of EtwpDereferenceStackEntry
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpGetCrimsonStackKey
 *     EtwpStackRundown
 *     EtwpTraceStackKey
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpTraceCachedStack
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpDereferenceStackEntry(__int64 ListEntry, int **a2)
{
  PSLIST_ENTRY v3; // rdi
  PSLIST_ENTRY result; // rax
  _SLIST_HEADER *v5; // rsi
  _SLIST_ENTRY *Next; // rbx

  v3 = (PSLIST_ENTRY)ListEntry;
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(ListEntry + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    EtwpTraceCachedStack(*((_QWORD *)*a2 + 137), **a2, 6179, ListEntry);
    v5 = (_SLIST_HEADER *)(a2 + 2);
    do
    {
      Next = v3[1].Next;
      result = RtlpInterlockedPushEntrySList(v5, v3);
      v3 = Next;
    }
    while ( Next );
  }
  return result;
}
