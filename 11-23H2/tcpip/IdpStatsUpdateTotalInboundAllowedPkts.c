/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0273770
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02751F0 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0275270 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundAllowedPkts(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        if ( v2 == 1 )
          _InterlockedIncrement64(&qword_1C021E338);
        else
          _InterlockedIncrement64(&qword_1C021E350);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C021E328);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C021E310);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C021E2F0);
  }
}
