/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4
 *     IdpInboundInternetTrafficCalloutClassifyV6
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundDiscardedPkts(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 2 )
      {
        _InterlockedIncrement64(&qword_1C021E348);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C021E360);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C021E320);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C021E308);
  }
}
