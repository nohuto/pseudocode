/*
 * XREFs of IoAllocateMiniCompletionPacket
 * Callers:
 *     AlpcpAllocateCompletionPacketLookaside
 *     NtCreateWorkerFactory
 *     NtSetInformationJobObject
 * Callees:
 *     IopAllocateMiniCompletionPacket
 */

PIO_MINI_COMPLETION_PACKET_USER IoAllocateMiniCompletionPacket(
        PIO_MINI_PACKET_CALLBACK_ROUTINE CallbackRoutine,
        PVOID Context)
{
  PIO_MINI_COMPLETION_PACKET_USER result; // rax

  result = (PIO_MINI_COMPLETION_PACKET_USER)IopAllocateMiniCompletionPacket(4, 0);
  if ( result )
  {
    result->MiniPacketCallback = (void (__fastcall *)(_IO_MINI_COMPLETION_PACKET_USER *, void *))CallbackRoutine;
    result->Context = Context;
    result->Allocated = 1;
  }
  return result;
}
