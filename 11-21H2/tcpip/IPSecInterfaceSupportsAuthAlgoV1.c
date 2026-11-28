/*
 * XREFs of IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C019DEB4
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C0265ECC (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsAuthAlgoV1(__int64 a1, char a2)
{
  char result; // al

  result = 1;
  if ( (a2 || (*(_DWORD *)(a1 + 92) & 3) == 0) && (a2 != 1 || (*(_DWORD *)(a1 + 92) & 0xC) == 0) )
    return 0;
  return result;
}
