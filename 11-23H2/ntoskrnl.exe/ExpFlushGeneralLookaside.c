/*
 * XREFs of ExpFlushGeneralLookaside
 * Callers:
 *     ExDeleteNPagedLookasideList
 *     ExDeletePagedLookasideList
 * Callees:
 *     _guard_dispatch_icall
 *     RtlpInterlockedFlushSList
 */

__int64 __fastcall ExpFlushGeneralLookaside(__int64 a1)
{
  PSLIST_ENTRY v2; // rcx
  _SLIST_ENTRY *Next; // rbx

  v2 = RtlpInterlockedFlushSList((PSLIST_HEADER)a1);
  if ( v2 )
  {
    do
    {
      Next = v2->Next;
      (*(void (**)(void))(a1 + 56))();
      v2 = Next;
    }
    while ( Next );
  }
  return 0LL;
}
