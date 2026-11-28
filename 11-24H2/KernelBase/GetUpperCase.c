/*
 * XREFs of GetUpperCase @ 0x1800A34B0
 * Callers:
 *     FindStringOrdinal @ 0x1800A2E00 (FindStringOrdinal.c)
 *     MinSortGetSortKey @ 0x180138040 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUpperCase(int a1)
{
  if ( (unsigned __int16)a1 >= 0x61u )
  {
    if ( (unsigned __int16)a1 <= 0x7Au )
      return (unsigned int)(a1 - 32);
    if ( (unsigned __int16)a1 >= 0xC0u )
    {
      if ( (_QWORD)xmmword_1803AFD30 )
        LOWORD(a1) = *(_WORD *)(xmmword_1803AFD30
                              + 2LL
                              * ((a1 & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30
                                                                   + 2LL
                                                                   * (((unsigned __int8)a1 >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD30 + 2 * ((unsigned __int64)(unsigned __int16)a1 >> 8))))))
                   + a1;
    }
  }
  return (unsigned __int16)a1;
}
