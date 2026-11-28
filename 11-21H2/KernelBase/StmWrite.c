/*
 * XREFs of StmWrite @ 0x1800CE7D4
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800CE382 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x180137600 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1801376F4 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 *     StmAlignSize @ 0x180138EC8 (StmAlignSize.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     StmpStreamAllocateNewChunk @ 0x180138FD8 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmWrite(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx

  v3 = a3;
  if ( a3 + *(_DWORD *)(a1 + 28) < a3 )
    return 3221225621LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( (!v7 || !*(_DWORD *)(v7 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = v3;
    if ( v3 >= *(_DWORD *)(v8 + 16) )
      v9 = *(unsigned int *)(v8 + 16);
    memcpy_0((void *)(*(unsigned int *)(v8 + 20) + v8 + 24), a2, (unsigned int)v9);
    a2 += v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v9;
    *(_DWORD *)(a1 + 28) += v9;
    v3 -= v9;
    if ( !v3 )
      return 0LL;
  }
  return 3221225495LL;
}
