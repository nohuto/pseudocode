/*
 * XREFs of GetUpperCase @ 0x180049CD4
 * Callers:
 *     CompareStringOrdinalNullTerminated @ 0x180037810 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800385B0 (CompareStringOrdinalCounted.c)
 *     FindStringOrdinal @ 0x180049950 (FindStringOrdinal.c)
 *     MinSortChangeCase @ 0x180110A40 (MinSortChangeCase.c)
 *     MinSortGetSortKey @ 0x180110DD0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall GetUpperCase(unsigned __int16 a1)
{
  if ( a1 < 0x61u )
    return a1;
  if ( a1 <= 0x7Au )
    return a1 - 32;
  if ( a1 < 0xC0u || !(_QWORD)xmmword_18033A650 )
    return a1;
  return a1
       + *(_WORD *)(xmmword_18033A650
                  + 2LL
                  * ((a1 & 0xF)
                   + (unsigned int)*(unsigned __int16 *)(xmmword_18033A650
                                                       + 2LL
                                                       * (((unsigned __int8)a1 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_18033A650
                                                                                            + 2
                                                                                            * ((unsigned __int64)a1 >> 8))))));
}
