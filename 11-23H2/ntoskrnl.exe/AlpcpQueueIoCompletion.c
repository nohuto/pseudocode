/*
 * XREFs of AlpcpQueueIoCompletion
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 * Callees:
 *     IoSetIoCompletionEx3
 */

_BOOL8 __fastcall AlpcpQueueIoCompletion(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, char a5, int a6)
{
  return (int)IoSetIoCompletionEx3(a1, a2, a3, 0, 0LL, 0, a4, a5, a6 != 0) >= 0;
}
