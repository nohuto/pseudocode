/*
 * XREFs of IoSetIoCompletionEx3
 * Callers:
 *     AlpcpQueueIoCompletion
 *     ExpShutdownWorkerFactory
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     IoSetIoCompletionEx
 * Callees:
 *     IopAllocateMiniCompletionPacket
 *     KeInsertQueueEx
 */

__int64 __fastcall IoSetIoCompletionEx3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        PIO_MINI_COMPLETION_PACKET_USER a7,
        char a8,
        char a9)
{
  _QWORD *p_Flink; // rax
  unsigned int v10; // ebx

  p_Flink = &a7->ListEntry.Flink;
  v10 = 0;
  if ( a7 || (p_Flink = IopAllocateMiniCompletionPacket(1, a6)) != 0LL )
  {
    p_Flink[6] = a5;
    p_Flink[3] = a2;
    p_Flink[4] = a3;
    *((_DWORD *)p_Flink + 10) = a4;
    KeInsertQueueEx(a1, p_Flink, a9, a8);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
