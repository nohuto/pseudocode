/*
 * XREFs of sub_18014ADB4 @ 0x18014ADB4
 * Callers:
 *     sub_18014AE20 @ 0x18014AE20 (sub_18014AE20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014ADB4(unsigned __int16 a1)
{
  unsigned __int16 v1; // r8

  v1 = a1;
  if ( a1 >= 0x41u )
  {
    if ( a1 <= 0x5Au )
      return (unsigned int)a1 + 32;
    if ( a1 >= 0xC0u )
    {
      if ( *((_QWORD *)&xmmword_1803836B0 + 1) )
        return (unsigned __int16)(*(_WORD *)(*((_QWORD *)&xmmword_1803836B0 + 1)
                                           + 2LL
                                           * ((a1 & 0xF)
                                            + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803836B0 + 1)
                                                                                + 2LL
                                                                                * (((unsigned __int8)a1 >> 4)
                                                                                 + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803836B0 + 1) + 2 * ((unsigned __int64)a1 >> 8))))))
                                + a1);
    }
  }
  return v1;
}
