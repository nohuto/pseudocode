/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x1C02625D8
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01A7248 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
