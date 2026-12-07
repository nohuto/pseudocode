/*
 * XREFs of RtlpFcInitializeBuffers
 * Callers:
 *     RtlpFcBufferManagerUpdateBuffers
 * Callees:
 *     memset
 */

void *__fastcall RtlpFcInitializeBuffers(void *a1)
{
  return memset(a1, 0, 0x48uLL);
}
