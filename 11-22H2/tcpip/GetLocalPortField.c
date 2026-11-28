/*
 * XREFs of GetLocalPortField @ 0x1C0066188
 * Callers:
 *     BuildEnumConditions @ 0x1C006541C (BuildEnumConditions.c)
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 *     GetFilterPortRange @ 0x1C00DE69A (GetFilterPortRange.c)
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C015FEF8 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalPortField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 40 )
  {
    if ( a1 != 40 )
    {
      if ( a1 <= 15 )
      {
        if ( a1 == 15 || a1 >= 10 && (unsigned int)(a1 - 10) >= 2 )
          return 4LL;
        return 0xFFFFFFFFLL;
      }
      if ( a1 > 28 )
      {
        if ( a1 != 30 )
        {
          if ( a1 != 32 && a1 != 34 )
            return 4LL;
          return 0xFFFFFFFFLL;
        }
        return 5LL;
      }
      if ( a1 == 28 )
        return 5LL;
      if ( a1 == 16 || a1 == 18 || a1 != 20 && a1 != 22 )
        return 4LL;
      return 3LL;
    }
    return 4LL;
  }
  if ( a1 <= 67 )
    return 4LL;
  if ( a1 <= 76 )
  {
    if ( a1 != 76 )
    {
      if ( a1 == 68 || a1 == 69 )
        return 4LL;
      if ( (unsigned int)(a1 - 70) <= 1 )
        return 2LL;
    }
    return 3LL;
  }
  if ( a1 == 77 )
    return 3LL;
  result = 6LL;
  if ( (unsigned int)(a1 - 83) >= 2 )
    return 4LL;
  return result;
}
