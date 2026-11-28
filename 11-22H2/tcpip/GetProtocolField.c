/*
 * XREFs of GetProtocolField @ 0x1C0065734
 * Callers:
 *     BuildEnumConditions @ 0x1C006541C (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C015FEF8 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProtocolField(__int16 a1)
{
  if ( a1 <= 40 )
  {
    if ( a1 != 40 )
    {
      if ( a1 <= 15 )
      {
        if ( a1 == 15 || a1 >= 10 && (unsigned int)(a1 - 10) >= 2 )
          return 0LL;
      }
      else
      {
        if ( a1 > 28 )
        {
          if ( a1 != 30 )
          {
            if ( a1 != 32 && a1 != 34 )
              return 5LL;
            return 0xFFFFFFFFLL;
          }
          return 0LL;
        }
        if ( a1 == 28 || a1 == 16 || a1 == 18 || a1 != 20 && a1 != 22 )
          return 0LL;
      }
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 <= 67 )
  {
    if ( a1 == 42 )
      return 0xFFFFFFFFLL;
    return 5LL;
  }
  if ( a1 <= 76 )
  {
    if ( a1 != 76 )
    {
      if ( a1 == 68 || a1 == 69 )
        return 5LL;
      if ( (unsigned int)(a1 - 70) < 2 )
        return 0xFFFFFFFFLL;
    }
    return 2LL;
  }
  if ( a1 == 77 )
    return 2LL;
  if ( (unsigned int)(a1 - 83) > 1 )
    return 5LL;
  return 7LL;
}
