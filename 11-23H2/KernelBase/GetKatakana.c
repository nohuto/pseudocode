/*
 * XREFs of GetKatakana @ 0x1800F4A7E
 * Callers:
 *     MapKanaWidth @ 0x180086164 (MapKanaWidth.c)
 *     MapHalfKana @ 0x1800861DC (MapHalfKana.c)
 *     MapFullKana @ 0x1800862E0 (MapFullKana.c)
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
