/*
 * XREFs of PciFpbPdopMemoryVectorGranularityInBytesToEncoding @ 0x1C0021094
 * Callers:
 *     PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C006EFB0 (PciFpbPdopGetBestMemoryVectorGranularity.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbPdopMemoryVectorGranularityInBytesToEncoding(unsigned __int64 a1, _DWORD *a2)
{
  if ( a1 > 0x20000000 )
  {
    if ( a1 != 0x40000000 )
    {
      if ( a1 != 0x80000000 )
      {
        if ( a1 != 0x100000000LL )
        {
          switch ( a1 )
          {
            case 0x200000000uLL:
              *a2 = 5;
              return 0LL;
            case 0x400000000uLL:
              *a2 = 6;
              return 0LL;
            case 0x800000000uLL:
              *a2 = 7;
              return 0LL;
          }
          return 3221225485LL;
        }
LABEL_21:
        *a2 = 4;
        return 0LL;
      }
LABEL_22:
      *a2 = 3;
      return 0LL;
    }
LABEL_23:
    *a2 = 2;
    return 0LL;
  }
  if ( a1 == 0x20000000 )
  {
LABEL_10:
    *a2 = 1;
    return 0LL;
  }
  if ( a1 != 0x100000 )
  {
    if ( a1 != 0x200000 )
    {
      if ( a1 != 0x400000 )
      {
        if ( a1 != 0x800000 )
        {
          if ( a1 != 0x1000000 )
          {
            if ( a1 == 0x10000000 )
              goto LABEL_9;
            return 3221225485LL;
          }
          goto LABEL_21;
        }
        goto LABEL_22;
      }
      goto LABEL_23;
    }
    goto LABEL_10;
  }
LABEL_9:
  *a2 = 0;
  return 0LL;
}
