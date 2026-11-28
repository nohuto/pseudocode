/*
 * XREFs of sub_180144AB8 @ 0x180144AB8
 * Callers:
 *     sub_180086274 @ 0x180086274 (sub_180086274.c)
 *     sub_1800862EC @ 0x1800862EC (sub_1800862EC.c)
 *     sub_1800863F0 @ 0x1800863F0 (sub_1800863F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180144AB8(int a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || (unsigned __int16)(a1 - 12535) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 - 96);
}
