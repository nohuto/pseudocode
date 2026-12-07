/*
 * XREFs of GetFlagsField
 * Callers:
 *     AleCacheAcceptBypass
 *     BuildEnumConditions
 *     IndicateAleSuccessAudit
 *     IndicateDropAudit
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFlagsField(__int16 a1)
{
  int v2; // edx

  if ( a1 <= 40 )
  {
    if ( a1 != 40 )
    {
      if ( a1 <= 15 )
      {
        if ( a1 == 15 )
        {
          return 9LL;
        }
        if ( a1 > 8 )
        {
          if ( a1 == 9 || a1 == 10 || a1 == 11 || a1 == 12 || a1 == 13 || a1 == 14 )
          {
            return 9LL;
          }
          return 0xFFFFFFFFLL;
        }
        if ( a1 == 8 )
        {
          return 9LL;
        }
        if ( !a1 || a1 == 1 || a1 == 2 || a1 == 3 || a1 == 4 || a1 == 6 )
        {
          return 6LL;
        }
        return 0xFFFFFFFFLL;
      }
      if ( a1 > 28 )
      {
        if ( a1 == 36 )
        {
          return 8LL;
        }
        if ( a1 == 32 )
        {
          return 10LL;
        }
        if ( a1 != 30 )
        {
          if ( a1 != 34 )
          {
            if ( a1 != 38 )
            {
              return 0xFFFFFFFFLL;
            }
            return 8LL;
          }
          return 10LL;
        }
        return 18LL;
      }
      if ( a1 == 28 )
      {
        return 18LL;
      }
      if ( a1 == 16 || a1 == 18 )
      {
        return 10LL;
      }
      if ( a1 != 20 && a1 != 22 )
      {
        if ( a1 != 24 && a1 != 26 )
        {
          return 0xFFFFFFFFLL;
        }
        return 10LL;
      }
    }
    return 6LL;
  }
  if ( a1 > 67 )
  {
    if ( a1 <= 76 )
    {
      if ( a1 != 76 )
      {
        if ( a1 == 68 || a1 == 69 )
        {
          return 6LL;
        }
        if ( a1 == 70 || a1 == 71 )
        {
          return 8LL;
        }
        if ( (unsigned int)(a1 - 74) > 1 )
        {
          return 0xFFFFFFFFLL;
        }
        return 12LL;
      }
      return 15LL;
    }
    if ( a1 == 77 )
    {
      return 15LL;
    }
    if ( a1 == 83 )
    {
      return 11LL;
    }
    v2 = a1 - 84;
    if ( a1 == 84 )
    {
      return 11LL;
    }
    goto LABEL_70;
  }
  if ( a1 == 67 )
  {
    return 9LL;
  }
  if ( a1 <= 54 )
  {
    if ( a1 != 54 )
    {
      if ( a1 != 44 && a1 != 46 )
      {
        if ( a1 == 42 )
        {
          return 6LL;
        }
        if ( a1 != 48 && a1 != 50 )
        {
          if ( a1 != 52 )
          {
            return 0xFFFFFFFFLL;
          }
          return 15LL;
        }
        return 12LL;
      }
      return 11LL;
    }
    return 15LL;
  }
  if ( a1 != 62 && a1 != 63 )
  {
    v2 = a1 - 64;
    if ( a1 == 64 )
    {
      return 9LL;
    }
LABEL_70:
    if ( (unsigned int)(v2 - 1) >= 2 )
    {
      return 0xFFFFFFFFLL;
    }
    return 9LL;
  }
  return 7LL;
}
