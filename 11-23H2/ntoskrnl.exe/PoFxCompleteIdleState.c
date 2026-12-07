/*
 * XREFs of PoFxCompleteIdleState
 * Callers:
 *     DifPoFxCompleteIdleStateWrapper
 * Callees:
 *     memset
 *     PopDiagTraceFxComponentIdleState
 *     PopFxAddLogEntry
 *     PopFxProcessWork
 *     PopPluginComponentIdleState
 */

void PoFxCompleteIdleState(POHANDLE Handle, ULONG Component)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  unsigned int v7[18]; // [rsp+20h] [rbp-48h] BYREF

  v2 = Component;
  memset(v7, 0, 0x40uLL);
  v4 = *(_QWORD *)(*((_QWORD *)Handle + 104) + 8 * v2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 140), 0xFFFFFFFF) == 1 )
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), v2, 14, 1LL);
    PopDiagTraceFxComponentIdleState(*((_QWORD *)Handle + 6), v2, *(_DWORD *)(v4 + 152));
    if ( PopPluginComponentIdleState((__int64)Handle, v2, v5, v7) )
    {
      PopFxProcessWork(0LL, v7, v6);
    }
  }
}
