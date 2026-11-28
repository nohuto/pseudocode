/*
 * XREFs of AleEdgeIFsCleanup @ 0x1C00ADE0C
 * Callers:
 *     AleEdgeIFsFlushCache @ 0x1C00ADD70 (AleEdgeIFsFlushCache.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AleEdgeIFsCleanup(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _SLIST_ENTRY *v2; // rsi
  unsigned __int64 ListIndex; // rbx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (_SLIST_ENTRY *)(v1 - 1);
      v1 = (_QWORD *)*v1;
      ListIndex = PplpRetrieveListIndex((__int64)gEdgeIFPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v2);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v2, ListIndex);
      }
    }
    while ( v1 );
  }
}
