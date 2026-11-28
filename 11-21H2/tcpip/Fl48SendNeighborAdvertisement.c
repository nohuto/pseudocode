/*
 * XREFs of Fl48SendNeighborAdvertisement @ 0x1C00B5080
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1C008AF50 (Fl48pSendArpPacket.c)
 */

void __fastcall Fl48SendNeighborAdvertisement(__int64 a1)
{
  Fl48pSendArpPacket(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(const DL_EUI48 **)(a1 + 24), 2u);
}
