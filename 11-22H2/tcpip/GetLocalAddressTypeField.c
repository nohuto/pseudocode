/*
 * XREFs of GetLocalAddressTypeField @ 0x1C0063278
 * Callers:
 *     IndicateDropAudit @ 0x1C0062210 (IndicateDropAudit.c)
 *     BuildEnumConditions @ 0x1C006541C (BuildEnumConditions.c)
 *     DetermineKeywords @ 0x1C015F3C8 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalAddressTypeField(__int16 a1)
{
  if ( a1 <= 42 )
  {
    if ( a1 != 42 )
    {
      if ( a1 > 15 )
      {
        if ( a1 > 28 )
        {
          if ( a1 != 30 )
          {
            if ( a1 != 32 && a1 != 34 )
              return 3LL;
            return 2LL;
          }
        }
        else if ( a1 != 28 )
        {
          if ( a1 != 16 && a1 != 18 )
          {
            if ( a1 != 20 && a1 != 22 )
              return 3LL;
            return 1LL;
          }
          return 2LL;
        }
        return 4LL;
      }
      if ( a1 != 15 )
      {
        if ( a1 > 8 )
        {
          if ( a1 != 9 && (unsigned int)(a1 - 10) >= 2 )
            return 3LL;
          return 0xFFFFFFFFLL;
        }
        if ( a1 != 8 )
        {
          if ( a1 && a1 != 1 && (unsigned int)(a1 - 2) >= 2 )
            return 1LL;
          return 2LL;
        }
        return 0xFFFFFFFFLL;
      }
    }
    return 3LL;
  }
  if ( a1 <= 69 )
    return 3LL;
  if ( a1 < 78 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)(a1 - 83) > 1 )
    return 3LL;
  return 5LL;
}
