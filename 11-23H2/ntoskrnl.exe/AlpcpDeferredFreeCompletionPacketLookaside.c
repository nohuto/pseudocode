/*
 * XREFs of AlpcpDeferredFreeCompletionPacketLookaside
 * Callers:
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpLookasidePacketCallbackRoutine
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 */

void __fastcall AlpcpDeferredFreeCompletionPacketLookaside(PIO_MINI_COMPLETION_PACKET_USER *P)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 2); i = (unsigned int)(i + 1) )
  {
    IoFreeMiniCompletionPacket(P[3 * i + 8]);
  }
  ExFreePoolWithTag(P, 0);
}
