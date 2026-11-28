/*
 * XREFs of IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C01AC2C8
 * Callers:
 *     IPSecCanOffloadV1 @ 0x1C02700B8 (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsAuthAlgoV1(__int64 a1, char a2)
{
  if ( a2 )
  {
    if ( a2 == 1 )
      return (*(_DWORD *)(a1 + 92) & 0xC) != 0;
  }
  else if ( (*(_DWORD *)(a1 + 92) & 3) != 0 )
  {
    return 1;
  }
  return 0;
}
