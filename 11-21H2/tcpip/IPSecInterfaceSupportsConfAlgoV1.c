/*
 * XREFs of IPSecInterfaceSupportsConfAlgoV1 @ 0x1C019DEDC
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C0265ECC (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecInterfaceSupportsConfAlgoV1(__int64 a1, char a2)
{
  char result; // al

  result = 1;
  if ( (a2 != 1 || (*(_DWORD *)(a1 + 96) & 3) == 0) && (a2 != 2 || (*(_DWORD *)(a1 + 96) & 0x30) == 0) )
    return 0;
  return result;
}
