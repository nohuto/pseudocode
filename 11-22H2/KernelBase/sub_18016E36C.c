/*
 * XREFs of sub_18016E36C @ 0x18016E36C
 * Callers:
 *     sub_18016D7B8 @ 0x18016D7B8 (sub_18016D7B8.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18016E36C(__int16 *a1)
{
  __int16 v1; // ax

  while ( 1 )
  {
    v1 = *a1;
    if ( !*a1 )
      break;
    if ( v1 == 42 || v1 == 63 )
    {
      LOBYTE(v1) = 1;
      return v1;
    }
    ++a1;
  }
  return v1;
}
