/*
 * XREFs of GetHiragana @ 0x18010A5A8
 * Callers:
 *     MapKanaWidth @ 0x180081394 (MapKanaWidth.c)
 *     MapHalfKana @ 0x18008140C (MapHalfKana.c)
 *     MapFullKana @ 0x1800814F8 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(int a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || (unsigned __int16)(a1 - 12535) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 - 96);
}
