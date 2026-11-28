/*
 * XREFs of GetFlagsField @ 0x1C005D6CC
 * Callers:
 *     AleCacheAcceptBypass @ 0x1C000F184 (AleCacheAcceptBypass.c)
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFlagsField(__int16 a1)
{
  __int64 result; // rax
  bool v2; // zf

  if ( a1 > 44 )
  {
    if ( a1 <= 67 )
    {
      if ( a1 == 67 )
        return 9LL;
      if ( a1 > 62 )
      {
        if ( a1 != 63 )
        {
          if ( a1 == 64 || (unsigned int)(a1 - 65) <= 1 )
            return 9LL;
          return 0xFFFFFFFFLL;
        }
      }
      else if ( a1 != 62 )
      {
        if ( a1 == 46 )
          return 11LL;
        if ( a1 != 48 && a1 != 50 )
        {
          if ( a1 != 52 && a1 != 54 )
            return 0xFFFFFFFFLL;
          return 15LL;
        }
        return 12LL;
      }
      return 7LL;
    }
    if ( a1 > 75 )
    {
      if ( a1 != 76 && a1 != 77 )
      {
        if ( (unsigned int)(a1 - 83) >= 2 )
          return 0xFFFFFFFFLL;
        return 11LL;
      }
      return 15LL;
    }
    if ( a1 != 75 )
    {
      if ( a1 == 68 || a1 == 69 )
        return 6LL;
      if ( a1 == 70 || a1 == 71 )
        return 8LL;
      if ( a1 != 74 )
        return 0xFFFFFFFFLL;
    }
    return 12LL;
  }
  if ( a1 == 44 )
    return 11LL;
  if ( a1 > 22 )
  {
    if ( a1 > 34 )
    {
      if ( a1 != 38 && a1 != 36 )
      {
        if ( a1 == 40 )
          return 6LL;
        v2 = a1 == 42;
LABEL_23:
        if ( v2 )
          return 6LL;
        return 0xFFFFFFFFLL;
      }
      return 8LL;
    }
    if ( a1 != 34 && a1 != 24 && a1 != 26 )
    {
      if ( a1 == 28 || a1 == 30 )
        return 18LL;
      if ( a1 != 32 )
        return 0xFFFFFFFFLL;
    }
    return 10LL;
  }
  if ( a1 == 22 )
    return 6LL;
  if ( a1 > 11 )
  {
    if ( a1 >= 16 )
    {
      if ( a1 != 16 && a1 != 18 )
      {
        v2 = a1 == 20;
        goto LABEL_23;
      }
      return 10LL;
    }
    return 9LL;
  }
  if ( a1 >= 10 )
    return 9LL;
  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  result = 6LL;
  if ( a1 > 4 && a1 != 6 )
  {
    if ( (unsigned int)(a1 - 8) <= 1 )
      return 9LL;
    return 0xFFFFFFFFLL;
  }
  return result;
}
