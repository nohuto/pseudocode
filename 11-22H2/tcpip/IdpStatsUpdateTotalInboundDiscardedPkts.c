/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02727BC
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02741F0 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0274270 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C021D368);
      else
        _InterlockedIncrement64(&qword_1C021D380);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C021D340);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C021D328);
  }
}
