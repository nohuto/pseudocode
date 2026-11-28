/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C025DAC0
 * Callers:
 *     IPSecFireLpmPacketArrivalEvent @ 0x1C01A8608 (IPSecFireLpmPacketArrivalEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(__int64 a1, _OWORD *a2)
{
  *a2 = *(_OWORD *)(a1 + 1064);
  a2[1] = *(_OWORD *)(a1 + 1080);
  a2[2] = *(_OWORD *)(a1 + 1096);
  a2[3] = *(_OWORD *)(a1 + 1112);
}
