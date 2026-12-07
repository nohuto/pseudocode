/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer
 * Callers:
 *     IPSecGetHeaderFromNetBuffer
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(_NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
