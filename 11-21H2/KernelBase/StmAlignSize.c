/*
 * XREFs of StmAlignSize @ 0x180138EC8
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800CE382 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x180137600 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1801376F4 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x1800CE7D4 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 28) & 7;
  if ( (*(_DWORD *)(a1 + 28) & 7) != 0 )
  {
    v2 = 0LL;
    return StmWrite(a1, (char *)&v2, 8 - (int)result);
  }
  return result;
}
