/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0268770
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C026A1A0 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C026A220 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_1C0214BF8);
        else
          _InterlockedIncrement64(&qword_1C0214C10);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C0214BE8);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C0214BD0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C0214BB0);
  }
}
