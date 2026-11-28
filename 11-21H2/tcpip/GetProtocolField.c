/*
 * XREFs of GetProtocolField @ 0x1C005D674
 * Callers:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProtocolField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 46 )
  {
    if ( a1 == 46 )
      return 5LL;
    if ( a1 > 26 )
    {
      if ( a1 != 38 && a1 != 36 )
      {
        if ( a1 != 28 && a1 != 30 )
        {
          if ( a1 == 32 || a1 == 34 || a1 == 40 || a1 == 42 )
            return 0xFFFFFFFFLL;
          return 5LL;
        }
        return 0LL;
      }
      return 5LL;
    }
    if ( a1 == 26 )
      return 0LL;
    if ( a1 > 16 )
    {
      if ( a1 != 18 && (a1 == 20 || a1 == 22) )
        return 0xFFFFFFFFLL;
      return 0LL;
    }
    if ( a1 >= 12 )
      return 0LL;
    return 0xFFFFFFFFLL;
  }
  if ( a1 <= 67 )
    return 5LL;
  if ( a1 <= 75 )
  {
    if ( a1 != 75 )
    {
      if ( a1 == 68 || a1 == 69 )
        return 5LL;
      if ( a1 <= 71 )
        return 0xFFFFFFFFLL;
    }
    return 2LL;
  }
  if ( a1 == 76 )
    return 2LL;
  result = 7LL;
  if ( a1 == 77 )
    return 2LL;
  return result;
}
