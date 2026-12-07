/*
 * XREFs of IPSecGetTcpHeaderFromNetBuffer
 * Callers:
 *     IPSecGetHeaderFromNetBuffer
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetTcpHeaderFromNetBuffer(_NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x14u, a2, 1u, 0);
}
