/*
 * XREFs of StmAlignSize @ 0x1800F6D0E
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800F67EA (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x180165D9C (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180165E90 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x180166530 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x1800F6E28 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 28) & 7;
  if ( (*(_DWORD *)(a1 + 28) & 7) != 0 )
  {
    v2 = 0LL;
    return StmWrite(a1, &v2, (unsigned int)(8 - result));
  }
  return result;
}
