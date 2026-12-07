/*
 * XREFs of EtwpCompleteBuffer
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpEnqueueAvailableBuffer
 */

void __fastcall EtwpCompleteBuffer(__int64 a1, __int64 a2)
{
  *(_WORD *)(a2 + 52) = 0;
  EtwpEnqueueAvailableBuffer(a1, (unsigned int *)a2, 0);
}
