/*
 * XREFs of GetRemotePortField
 * Callers:
 *     BuildEnumConditions
 *     IndicateAleSuccessAudit
 *     IndicateVetoAudit
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemotePortField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 40 )
  {
    if ( a1 == 40 )
    {
      return 0xFFFFFFFFLL;
    }
    if ( a1 <= 15 )
    {
      if ( a1 == 15 || a1 > 9 && (unsigned int)(a1 - 10) >= 2 )
      {
        return 5LL;
      }
      return 0xFFFFFFFFLL;
    }
    if ( a1 > 28 )
    {
      if ( a1 != 30 )
      {
        return 0xFFFFFFFFLL;
      }
    }
    else if ( a1 != 28 )
    {
      if ( a1 == 16 || a1 == 18 || a1 != 20 && a1 != 22 )
      {
        return 5LL;
      }
      return 4LL;
    }
    return 6LL;
  }
  if ( a1 <= 67 )
  {
    if ( a1 != 67 )
    {
      if ( a1 <= 54 )
      {
        if ( a1 == 42 )
        {
          return 0xFFFFFFFFLL;
        }
        return 7LL;
      }
      if ( a1 == 62 || a1 == 63 )
      {
        return 0xFFFFFFFFLL;
      }
      if ( (unsigned int)(a1 - 64) < 2 )
      {
        return 7LL;
      }
    }
    return 8LL;
  }
  if ( a1 > 76 )
  {
    if ( a1 == 77 )
    {
      return 4LL;
    }
    if ( (unsigned int)(a1 - 83) <= 1 )
    {
      return 9LL;
    }
    return 8LL;
  }
  if ( a1 == 76 )
  {
    return 4LL;
  }
  if ( a1 == 68 || a1 == 69 )
  {
    return 0xFFFFFFFFLL;
  }
  result = 3LL;
  if ( (unsigned int)(a1 - 70) >= 2 )
  {
    return 4LL;
  }
  return result;
}
