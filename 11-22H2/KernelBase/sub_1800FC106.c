/*
 * XREFs of sub_1800FC106 @ 0x1800FC106
 * Callers:
 *     sub_180142114 @ 0x180142114 (sub_180142114.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall sub_1800FC106(__int64 a1, unsigned __int16 a2)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a1
                + 2LL
                * ((a2 & 0xF)
                 + (unsigned int)*(unsigned __int16 *)(a1
                                                     + 2LL
                                                     * (((unsigned __int8)a2 >> 4)
                                                      + (unsigned int)*(unsigned __int16 *)(a1
                                                                                          + 2
                                                                                          * ((unsigned __int64)a2 >> 8))))));
  if ( v2 )
    return (unsigned __int8)(a2 + v2);
  else
    return a2;
}
