/*
 * XREFs of GetLocalInterfaceField
 * Callers:
 *     BuildEnumConditions
 *     IndicateAleSuccessAudit
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalInterfaceField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 34 )
  {
    if ( a1 == 34 )
    {
      return 3LL;
    }
    if ( a1 <= 13 )
    {
      if ( a1 == 13 || a1 > 9 && (unsigned int)(a1 - 10) >= 2 )
      {
        return 6LL;
      }
      return 3LL;
    }
    if ( a1 <= 20 )
    {
      if ( a1 != 20 )
      {
        return 6LL;
      }
      return 0xFFFFFFFFLL;
    }
    if ( a1 == 22 )
    {
      return 0xFFFFFFFFLL;
    }
    if ( a1 == 24 || a1 == 26 )
    {
      return 6LL;
    }
    if ( a1 != 28 && a1 != 30 )
    {
      return 3LL;
    }
    return 7LL;
  }
  if ( a1 > 65 )
  {
    if ( a1 <= 73 && a1 != 66 && a1 != 67 && (unsigned int)(a1 - 68) >= 2 )
    {
      return 4LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 == 65 )
  {
    return 8LL;
  }
  if ( a1 > 48 )
  {
    if ( a1 != 50 && a1 != 52 && a1 != 54 )
    {
      result = 8LL;
      if ( (unsigned int)(a1 - 62) > 1 )
      {
        return result;
      }
      return 6LL;
    }
    return 11LL;
  }
  switch ( a1 )
  {
    case '0':
      return 11LL;
    case '$':
    case '&':
      return 7LL;
    case '(':
    case '*':
      return 5LL;
    default:
      return 10LL;
  }
}
