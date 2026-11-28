/*
 * XREFs of GetSecurityAttributeFqbnValueField @ 0x1C005D624
 * Callers:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSecurityAttributeFqbnValueField(__int16 a1)
{
  if ( a1 <= 62 )
  {
    if ( a1 != 62 )
    {
      if ( a1 <= 46 )
      {
        if ( a1 == 46 )
          return 33LL;
        if ( a1 == 38 || a1 == 36 )
          return 14LL;
        if ( a1 != 40 && a1 != 42 )
          return 33LL;
        return 12LL;
      }
      if ( a1 == 48 || a1 == 50 )
        return 34LL;
      else
        return 18LL;
    }
    return 9LL;
  }
  switch ( a1 )
  {
    case '?':
      return 9LL;
    case '@':
    case 'A':
      return 11LL;
    case 'B':
    case 'C':
      return 12LL;
  }
  if ( (unsigned int)(a1 - 68) < 2 )
    return 8LL;
  else
    return 3LL;
}
