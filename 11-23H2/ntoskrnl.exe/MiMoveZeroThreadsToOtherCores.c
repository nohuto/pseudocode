/*
 * XREFs of MiMoveZeroThreadsToOtherCores
 * Callers:
 *     MiReduceZeroingThreads
 * Callees:
 *     MiGetIdleProcessorCount
 *     MiZeroThreadContending
 */

__int64 __fastcall MiMoveZeroThreadsToOtherCores(__int64 a1)
{
  unsigned int v1; // r14d
  unsigned int v2; // ebp
  unsigned int v4; // r12d
  _QWORD **v5; // rdi
  int IdleProcessorCount; // eax
  _QWORD *v7; // rsi
  int v8; // r15d

  v1 = 0;
  v2 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 168) + 92LL);
  if ( v4 )
  {
    v5 = (_QWORD **)(*(_QWORD *)(a1 + 128) + 16LL);
    do
    {
      IdleProcessorCount = MiGetIdleProcessorCount(a1, v2);
      v7 = *v5;
      v8 = IdleProcessorCount;
      while ( v7 != v5 )
      {
        if ( (unsigned int)MiZeroThreadContending((__int64)(v7 - 21)) )
        {
          ++*(_DWORD *)(a1 + 216);
          if ( v8 )
          {
            ++*(_DWORD *)(a1 + 224);
            --v8;
            *(v7 - 6) = 0LL;
            v1 = 1;
          }
        }
        v7 = (_QWORD *)*v7;
      }
      v5 += 6;
      ++v2;
    }
    while ( v2 < v4 );
  }
  return v1;
}
