/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x1C026360C
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01A80FC (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
