/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02687BC
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C026A1A0 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C026A220 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C0214C08);
      else
        _InterlockedIncrement64(&qword_1C0214C20);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C0214BE0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C0214BC8);
  }
}
