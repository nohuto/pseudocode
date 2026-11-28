/*
 * XREFs of sub_1800B8C98 @ 0x1800B8C98
 * Callers:
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B8C98(int a1)
{
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0x80070000;
  return (unsigned int)a1;
}
