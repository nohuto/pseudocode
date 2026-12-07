/*
 * XREFs of GetSecurityAttributeFqbnValueField
 * Callers:
 *     BuildEnumConditions
 *     IndicateAleSuccessAudit
 *     IndicateDropAudit
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSecurityAttributeFqbnValueField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 63 )
  {
    if ( a1 != 63 )
    {
      if ( a1 == 46 )
      {
        return 33LL;
      }
      if ( a1 <= 46 )
      {
        if ( a1 == 36 || a1 == 38 )
        {
          return 14LL;
        }
        if ( a1 != 40 && a1 != 42 )
        {
          return 33LL;
        }
        return 12LL;
      }
      if ( a1 == 48 || a1 == 50 )
      {
        return 34LL;
      }
      if ( a1 == 52 || a1 == 54 )
      {
        return 18LL;
      }
    }
    return 9LL;
  }
  if ( a1 <= 69 )
  {
    if ( a1 == 69 )
    {
      return 8LL;
    }
    if ( a1 == 64 || a1 == 65 )
    {
      return 11LL;
    }
    if ( (unsigned int)(a1 - 66) >= 2 )
    {
      return 8LL;
    }
    return 12LL;
  }
  if ( a1 == 83 )
  {
    return 3LL;
  }
  result = 12LL;
  if ( a1 == 84 )
  {
    return 3LL;
  }
  return result;
}
