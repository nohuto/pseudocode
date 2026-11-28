/*
 * XREFs of RtlFreeCookedUrlComponents @ 0x1C017CB84
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C024FE1C (EQoSpPolicyParseUrl.c)
 *     RtlCookUrl @ 0x1C02515B0 (RtlCookUrl.c)
 * Callees:
 *     RssFreeBitMap @ 0x1C017CC00 (RssFreeBitMap.c)
 */

__int64 __fastcall RtlFreeCookedUrlComponents(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
    RssFreeBitMap(a1 + 16);
  if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
    RssFreeBitMap(a1 + 32);
  if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
    RssFreeBitMap(a1 + 48);
  if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
    RssFreeBitMap(a1 + 72);
  if ( (*(_DWORD *)(a1 + 4) & 0x40) != 0 )
    RssFreeBitMap(a1 + 88);
  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x80u) != 0LL )
    result = RssFreeBitMap(a1 + 104);
  *(_DWORD *)(a1 + 4) = 0;
  return result;
}
