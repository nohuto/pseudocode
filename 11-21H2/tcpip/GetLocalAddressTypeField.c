/*
 * XREFs of GetLocalAddressTypeField @ 0x1C0150654
 * Callers:
 *     BuildEnumConditions @ 0x1C005D2F0 (BuildEnumConditions.c)
 *     DetermineKeywords @ 0x1C0150568 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalAddressTypeField(__int16 a1)
{
  int v1; // edx
  unsigned __int16 v2; // cx

  v1 = a1;
  if ( a1 > 40 )
  {
    if ( a1 >= 70 )
    {
      if ( a1 > 77 )
        return 5;
      return (unsigned __int16)-1;
    }
    return 3;
  }
  if ( a1 != 40 )
  {
    if ( a1 <= 20 )
    {
      if ( a1 != 20 )
      {
        if ( a1 <= 11 )
        {
          if ( a1 < 8 )
          {
            v2 = 1;
            if ( v1 >= 4 )
              return v2;
            return 2;
          }
          return (unsigned __int16)-1;
        }
        if ( a1 >= 16 )
          return 2;
        return 3;
      }
      return 1;
    }
    if ( a1 == 22 )
      return 1;
    if ( a1 != 24 && a1 != 26 )
    {
      if ( a1 == 28 || a1 == 30 )
        return 4;
      if ( a1 == 32 || a1 == 34 )
        return 2;
    }
  }
  return 3;
}
