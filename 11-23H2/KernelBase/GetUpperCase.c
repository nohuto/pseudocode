/*
 * XREFs of GetUpperCase @ 0x1800338D8
 * Callers:
 *     CompareStringOrdinalNullTerminated @ 0x18001F8D0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800203F0 (CompareStringOrdinalCounted.c)
 *     FindStringOrdinal @ 0x180033540 (FindStringOrdinal.c)
 *     MinSortChangeCase @ 0x180143710 (MinSortChangeCase.c)
 *     MinSortGetSortKey @ 0x180143AA0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUpperCase(unsigned __int16 a1)
{
  unsigned __int16 v1; // r8

  v1 = a1;
  if ( a1 < 0x61u )
    return v1;
  if ( a1 > 0x7Au )
  {
    if ( a1 >= 0xC0u )
    {
      if ( (_QWORD)xmmword_1803786F0 )
        return (unsigned __int16)(*(_WORD *)(xmmword_1803786F0
                                           + 2LL
                                           * ((a1 & 0xF)
                                            + (unsigned int)*(unsigned __int16 *)(xmmword_1803786F0
                                                                                + 2LL
                                                                                * (((unsigned __int8)a1 >> 4)
                                                                                 + (unsigned int)*(unsigned __int16 *)(xmmword_1803786F0 + 2 * ((unsigned __int64)a1 >> 8))))))
                                + a1);
    }
    return v1;
  }
  return (unsigned int)a1 - 32;
}
