/*
 * XREFs of sub_1800338D8 @ 0x1800338D8
 * Callers:
 *     sub_18001F8D0 @ 0x18001F8D0 (sub_18001F8D0.c)
 *     sub_1800203F0 @ 0x1800203F0 (sub_1800203F0.c)
 *     FindStringOrdinal @ 0x180033540 (FindStringOrdinal.c)
 *     sub_18014AE20 @ 0x18014AE20 (sub_18014AE20.c)
 *     sub_18014B1B0 @ 0x18014B1B0 (sub_18014B1B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800338D8(unsigned __int16 a1)
{
  unsigned __int16 v1; // r8

  v1 = a1;
  if ( a1 < 0x61u )
    return v1;
  if ( a1 > 0x7Au )
  {
    if ( a1 >= 0xC0u )
    {
      if ( (_QWORD)xmmword_1803836B0 )
        return (unsigned __int16)(*(_WORD *)(xmmword_1803836B0
                                           + 2LL
                                           * ((a1 & 0xF)
                                            + (unsigned int)*(unsigned __int16 *)(xmmword_1803836B0
                                                                                + 2LL
                                                                                * (((unsigned __int8)a1 >> 4)
                                                                                 + (unsigned int)*(unsigned __int16 *)(xmmword_1803836B0 + 2 * ((unsigned __int64)a1 >> 8))))))
                                + a1);
    }
    return v1;
  }
  return (unsigned int)a1 - 32;
}
