/*
 * XREFs of GetLowerCase @ 0x1801436A4
 * Callers:
 *     MinSortChangeCase @ 0x180143710 (MinSortChangeCase.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLowerCase(unsigned __int16 a1)
{
  unsigned __int16 v1; // r8

  v1 = a1;
  if ( a1 >= 0x41u )
  {
    if ( a1 <= 0x5Au )
      return (unsigned int)a1 + 32;
    if ( a1 >= 0xC0u )
    {
      if ( *((_QWORD *)&xmmword_1803786F0 + 1) )
        return (unsigned __int16)(*(_WORD *)(*((_QWORD *)&xmmword_1803786F0 + 1)
                                           + 2LL
                                           * ((a1 & 0xF)
                                            + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803786F0 + 1)
                                                                                + 2LL
                                                                                * (((unsigned __int8)a1 >> 4)
                                                                                 + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803786F0 + 1) + 2 * ((unsigned __int64)a1 >> 8))))))
                                + a1);
    }
  }
  return v1;
}
