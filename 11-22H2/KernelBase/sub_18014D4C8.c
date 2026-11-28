/*
 * XREFs of sub_18014D4C8 @ 0x18014D4C8
 * Callers:
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 */

__int64 __fastcall sub_18014D4C8(BYTE *a1)
{
  unsigned int v2; // ebx

  if ( *a1 == 92 )
    return 0LL;
  v2 = 0;
  if ( IsDBCSLeadByte(*a1) || !isalpha(*a1) )
    return 1LL;
  LOBYTE(v2) = a1[1] != 58;
  return v2;
}
