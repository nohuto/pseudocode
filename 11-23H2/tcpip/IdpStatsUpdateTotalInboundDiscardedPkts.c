/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02737BC
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02751F0 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0275270 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C021E348);
      else
        _InterlockedIncrement64(&qword_1C021E360);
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
