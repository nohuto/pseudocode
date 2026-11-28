/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x1801B7A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BAFBA (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BB94C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke(__int64 a1)
{
  COperationStatusTileRateChart *v1; // rbx

  v1 = *(COperationStatusTileRateChart **)(a1 + 8);
  if ( *((_BYTE *)v1 + 2029) )
  {
    if ( COperationStatusTileRateChart::_IsVisible(v1) )
      COperationStatusTileRateChart::_RefreshCore(v1, 2LL);
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing(v1);
  }
}
