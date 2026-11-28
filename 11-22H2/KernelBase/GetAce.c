/*
 * XREFs of GetAce @ 0x18006CC00
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     GetAppContainerAce @ 0x18006CAF0 (GetAppContainerAce.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetAce(PACL pAcl, DWORD dwAceIndex, LPVOID *pAce)
{
  int Ace; // eax

  Ace = RtlGetAce(pAcl, dwAceIndex, pAce);
  if ( Ace >= 0 )
    return 1;
  sub_18002BF60(Ace);
  return 0;
}
