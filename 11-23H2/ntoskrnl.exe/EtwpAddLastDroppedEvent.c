/*
 * XREFs of EtwpAddLastDroppedEvent
 * Callers:
 *     EtwpFinalizeHeader
 * Callees:
 *     EtwpAddEventToBuffer
 *     EtwpQueryUsedProcessorCount
 *     memmove
 */

__int64 __fastcall EtwpAddLastDroppedEvent(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // esi
  int UsedProcessorCount; // eax
  _DWORD *v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 1328) )
  {
    return 3221225659LL;
  }
  v6 = a3 - *(_DWORD *)(a2 + 48);
  UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
  v8 = (_DWORD *)EtwpAddEventToBuffer(
                   a2,
                   82,
                   (_QWORD *)(a2 + 88),
                   *(const void **)(a1 + 1328),
                   8 * UsedProcessorCount + 8,
                   v6,
                   &v10);
  if ( !v8 )
  {
    return 3221225990LL;
  }
  v9 = EtwpQueryUsedProcessorCount(a1);
  *v8 = v9;
  memmove(v8 + 2, *(const void **)(a1 + 1328), 8LL * v9);
  return 0LL;
}
