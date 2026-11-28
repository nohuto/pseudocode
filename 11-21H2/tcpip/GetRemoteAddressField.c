/*
 * XREFs of GetRemoteAddressField @ 0x1C0150830
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemoteAddressField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 > 42 )
  {
    if ( a1 > 67 )
    {
      if ( a1 > 75 )
      {
        if ( (unsigned int)(a1 - 76) >= 2 )
          return 8LL;
        return 1LL;
      }
      if ( a1 > 69 )
        return 1LL;
    }
    else if ( a1 == 67 || a1 <= 54 || a1 > 63 )
    {
      return 6LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 == 42 )
    return 0xFFFFFFFFLL;
  if ( a1 > 20 )
  {
    if ( a1 <= 32 )
    {
      if ( a1 != 32 )
      {
        if ( a1 == 22 || a1 == 24 || a1 == 26 )
          return 2LL;
        return 3LL;
      }
      return 1LL;
    }
    if ( a1 == 34 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  if ( a1 == 20 )
    return 2LL;
  if ( a1 > 11 )
  {
    if ( a1 >= 16 )
      return 3LL;
    return 2LL;
  }
  result = 1LL;
  if ( a1 < 10 && a1 >= 4 && (a1 == 4 || a1 == 6) )
    return 2LL;
  return result;
}
