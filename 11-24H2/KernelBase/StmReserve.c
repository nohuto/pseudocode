/*
 * XREFs of StmReserve @ 0x1800991B0
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180098658 (PerfpAddQueryItemToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180098F24 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x18009914C (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmReserve(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( (!v6 || *(_DWORD *)(v6 + 16) < a3) && !StmpStreamAllocateNewChunk(a2) )
    return 3221225495LL;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(unsigned int *)(v7 + 20);
  *a1 = v8 + v7 + 24;
  *(_DWORD *)(v7 + 20) = v8 + a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
