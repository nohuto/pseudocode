/*
 * XREFs of GetRemoteAddressField
 * Callers:
 *     IndicateAleSuccessAudit
 *     IndicateVetoAudit
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemoteAddressField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 40 )
  {
    if ( a1 != 40 )
    {
      if ( a1 <= 15 )
      {
        if ( a1 != 15 )
        {
          if ( a1 > 8 )
          {
            if ( a1 == 9 || (unsigned int)(a1 - 10) < 2 )
            {
              return 1LL;
            }
          }
          else if ( a1 == 8 || !a1 || a1 == 1 || (unsigned int)(a1 - 2) <= 1 )
          {
            return 1LL;
          }
        }
        return 2LL;
      }
      if ( a1 <= 28 )
      {
        if ( a1 != 28 && a1 != 16 && a1 != 18 )
        {
          return 2LL;
        }
        return 3LL;
      }
      if ( a1 == 30 )
      {
        return 3LL;
      }
      if ( a1 == 32 || a1 == 34 )
      {
        return 1LL;
      }
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 <= 67 )
  {
    if ( a1 != 67 )
    {
      if ( a1 > 54 )
      {
        if ( (unsigned int)(a1 - 62) < 2 )
        {
          return 0xFFFFFFFFLL;
        }
      }
      else if ( a1 == 42 )
      {
        return 0xFFFFFFFFLL;
      }
    }
    return 6LL;
  }
  if ( a1 <= 76 )
  {
    if ( a1 == 76 || a1 != 68 && a1 != 69 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 == 77 )
  {
    return 1LL;
  }
  result = 6LL;
  if ( (unsigned int)(a1 - 83) <= 1 )
  {
    return 8LL;
  }
  return result;
}
