/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C01AD3DC
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C0271874 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 96) & 1;
}
