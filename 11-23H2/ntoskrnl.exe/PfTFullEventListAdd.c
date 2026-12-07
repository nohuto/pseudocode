/*
 * XREFs of PfTFullEventListAdd
 * Callers:
 *     PfpEventHandleFullBuffer
 *     PfpFlushEventBuffers
 * Callees:
 *     PfFbBufferListInsertInFree
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall PfTFullEventListAdd(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax

  RtlpInterlockedPushEntrySList(&stru_140C653E0, ListEntry);
  while ( 1 )
  {
    result = (PSLIST_ENTRY)LOWORD(stru_140C653E0.Alignment);
    if ( LOWORD(stru_140C653E0.Alignment) <= (unsigned int)dword_140C653F0 )
    {
      break;
    }
    result = RtlpInterlockedPopEntrySList(&stru_140C653E0);
    if ( !result )
    {
      break;
    }
    PfFbBufferListInsertInFree(
      (_SLIST_ENTRY *)&stru_140C65360,
      result,
      LODWORD(result[2].Next) - (_DWORD)result,
      *((_DWORD *)&result[2].Next + 3),
      1);
  }
  return result;
}
