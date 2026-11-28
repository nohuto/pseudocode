/*
 * XREFs of IPSecGetTcpHeaderFromNetBuffer @ 0x1C026363C
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01A80FC (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetTcpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x14u, a2, 1u, 0);
}
