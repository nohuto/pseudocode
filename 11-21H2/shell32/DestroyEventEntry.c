/*
 * XREFs of DestroyEventEntry @ 0x180178BDA
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x18001E0D8 (InsertEventEntryInLookUpTable.c)
 *     FlushEventEntryList @ 0x180178C16 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    v1 = *(void **)(a1 + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
