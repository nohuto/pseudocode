/*
 * XREFs of GetLocalInterfaceField @ 0x1C0150738
 * Callers:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalInterfaceField(__int16 a1)
{
  if ( a1 <= 36 )
  {
    if ( a1 == 36 )
      return 7LL;
    if ( a1 <= 19 )
    {
      if ( a1 < 18 )
      {
        if ( a1 <= 9 )
          return 3LL;
        if ( a1 <= 11 )
          return 3LL;
      }
      return 6LL;
    }
    if ( a1 != 20 && a1 != 22 )
    {
      if ( a1 == 24 || a1 == 26 )
        return 6LL;
      if ( a1 != 28 && a1 != 30 )
        return 3LL;
      return 7LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 <= 54 )
  {
    if ( a1 != 54 )
    {
      switch ( a1 )
      {
        case '&':
          return 7LL;
        case '(':
        case '*':
          return 5LL;
        case ',':
        case '.':
          return 10LL;
      }
    }
    return 11LL;
  }
  if ( a1 <= 69 )
  {
    if ( a1 < 66 )
    {
      if ( (unsigned int)(a1 - 62) >= 2 )
        return 8LL;
      return 6LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 != 70 && a1 != 71 )
    return 0xFFFFFFFFLL;
  return 4LL;
}
