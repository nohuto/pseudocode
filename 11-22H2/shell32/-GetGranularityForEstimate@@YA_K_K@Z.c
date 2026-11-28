/*
 * XREFs of ?GetGranularityForEstimate@@YA_K_K@Z @ 0x1801CB0B6
 * Callers:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1801BD1AC (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x1801CB1D2 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x1804D098C (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetGranularityForEstimate(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a1 < 0x7530 )
    return 5000LL;
  if ( a1 < 0x2BF20 )
    return 15000LL;
  if ( a1 >= 0x927C0 )
  {
    result = 1800000LL;
    if ( a1 >= 0x1B7740 )
    {
      if ( a1 >= 0xA4CB80 )
      {
        if ( a1 >= 0x1499700 )
        {
          if ( a1 >= 0x2932E00 )
            return (-(__int64)(a1 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
        }
        else
        {
          return 900000LL;
        }
      }
      else
      {
        return 300000LL;
      }
    }
    else
    {
      return 60000LL;
    }
  }
  return result;
}
