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
        _BYTE *a7,
        char a8,
        char a9)
{
  _BYTE *MiniCompletionPacket; // rax
  unsigned int v10; // ebx

  MiniCompletionPacket = a7;
  v10 = 0;
  if ( a7 || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, a6)) != 0LL )
  {
    *((_QWORD *)MiniCompletionPacket + 6) = a5;
    *((_QWORD *)MiniCompletionPacket + 3) = a2;
    *((_QWORD *)MiniCompletionPacket + 4) = a3;
    *((_DWORD *)MiniCompletionPacket + 10) = a4;
    KeInsertQueueEx(a1, MiniCompletionPacket, a9, a8);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
