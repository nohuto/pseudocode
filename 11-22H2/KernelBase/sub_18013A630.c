/*
 * XREFs of sub_18013A630 @ 0x18013A630
 * Callers:
 *     sub_180016694 @ 0x180016694 (sub_180016694.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18013A630(__int64 a1, char a2, _BYTE *a3, _BYTE *a4)
{
  char result; // al

  result = (a2 & 1) != 0;
  if ( (a2 & 2) != 0 )
    result |= 2u;
  if ( *a3 )
  {
    result |= 4u;
    *a3 = 0;
  }
  if ( *a4 )
  {
    if ( (result & 2) != 0 )
    {
      result |= 8u;
      *a4 = 0;
    }
  }
  return result;
}
