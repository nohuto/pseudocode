/*
 * XREFs of ConvertDecimalToWord @ 0x18014221C
 * Callers:
 *     ConvertDateStringToTokenizedWords @ 0x1801421C4 (ConvertDateStringToTokenizedWords.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertDecimalToWord(_WORD *a1, int a2, unsigned __int16 *a3)
{
  int v3; // r9d
  unsigned __int16 i; // r11
  unsigned __int16 v6; // cx

  v3 = 0;
  *a3 = 0;
  for ( i = 0; (unsigned int)(unsigned __int16)*a1 - 48 <= 9; i = v6 )
  {
    v6 = *a1 + 10 * i - 48;
    *a3 = v6;
    if ( v6 < i )
      break;
    ++v3;
    ++a1;
    if ( v3 >= a2 )
      return 1LL;
  }
  return 0LL;
}
