/*
 * XREFs of SdbpOpenDatabaseInMemory
 * Callers:
 *     SdbpOpenCompressedDatabase
 * Callees:
 *     AslLogCallPrintf
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 */

void *__fastcall SdbpOpenDatabaseInMemory(__int64 a1, int a2)
{
  _QWORD *Heap; // rax
  void *v5; // rbx
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80uLL);
  v5 = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 1949LL, (__int64)"Failed to allocate DB structure");
    return 0LL;
  }
  *((_DWORD *)Heap + 4) = 0;
  *((_DWORD *)Heap + 6) |= 1u;
  *Heap = 0LL;
  Heap[1] = a1;
  *((_DWORD *)Heap + 5) = a2;
  if ( !(unsigned int)SdbpReadMappedData((__int64)Heap, 0, v7, 0xCu) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 1960LL, (__int64)"Can't read database header");
LABEL_7:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  if ( !(unsigned int)SdbpValidateAndApplyCompatFlags((__int64)v5, v7) )
  {
    goto LABEL_7;
  }
  return v5;
}
