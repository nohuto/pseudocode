/*
 * XREFs of IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1C0269534
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C01A8B10 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextIPsecLsoOffloaded(_DWORD *a1)
{
  return *a1 & 0x1000;
}
