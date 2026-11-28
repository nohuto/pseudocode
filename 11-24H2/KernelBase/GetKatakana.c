/*
 * XREFs of GetKatakana @ 0x1800A1EFC
 * Callers:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(int a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || (unsigned __int16)(a1 - 12439) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 + 96);
}
