/*
 * XREFs of GetLocalAddressField @ 0x1C0087984
 * Callers:
 *     BuildEnumConditions @ 0x1C0065B8C (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0160AB4 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalAddressField(__int16 a1)
{
  if ( a1 > 40 )
  {
    if ( a1 > 67 )
    {
      if ( a1 <= 76 )
      {
        if ( a1 != 76 && (unsigned int)(a1 - 68) < 2 )
          return 2LL;
        return 0LL;
      }
      if ( a1 == 77 )
        return 0LL;
      if ( (unsigned int)(a1 - 83) <= 1 )
        return 4LL;
    }
    return 2LL;
  }
  if ( a1 == 40 )
    return 2LL;
  if ( a1 > 15 )
  {
    if ( a1 > 28 )
    {
      if ( a1 != 30 )
      {
        if ( a1 != 32 && a1 != 34 )
          return 2LL;
        return 0LL;
      }
      return 1LL;
    }
    return a1 == 28 || a1 == 16 || a1 == 18 || a1 != 20 && a1 != 22;
  }
  if ( a1 == 15 )
    return 1LL;
  if ( a1 > 8 )
    return a1 != 9 && (unsigned int)(a1 - 10) >= 2;
  if ( a1 == 8 )
    return 0LL;
  return 0LL;
}
