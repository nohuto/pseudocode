/*
 * XREFs of sub_1800FC14E @ 0x1800FC14E
 * Callers:
 *     sub_180086274 @ 0x180086274 (sub_180086274.c)
 *     sub_1800862EC @ 0x1800862EC (sub_1800862EC.c)
 *     sub_1800863F0 @ 0x1800863F0 (sub_1800863F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FC14E(int a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || (unsigned __int16)(a1 - 12439) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 + 96);
}
