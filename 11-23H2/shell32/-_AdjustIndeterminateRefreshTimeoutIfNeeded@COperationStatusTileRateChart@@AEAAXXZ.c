/*
 * XREFs of ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FBB88
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke @ 0x1801B7EB0 (DirectUI--SimpleTimer--InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___--DoInvoke.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801B7E08 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BB42A (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BCA0A (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(
        COperationStatusTileRateChart *this)
{
  __int64 v1; // rax
  float v3; // xmm6_4
  float v4; // xmm7_4

  v1 = *((_QWORD *)this + 258);
  if ( *(_QWORD *)v1 )
  {
    v3 = *(float *)(v1 + 16);
    v4 = (float)(COperationStatusTileRateChart::_IsVisible(this) != 0 ? 22 : 250) * 0.001;
    if ( (int)((float)(v3 * 1000.0) + 0.5) != (int)((float)(v4 * 1000.0) + 0.5)
      && COperationStatusTileRateChart::_TryStopRefreshing(this) )
    {
      *(float *)(*((_QWORD *)this + 258) + 16LL) = v4;
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 258),
        *(float *)(*((_QWORD *)this + 258) + 16LL));
    }
  }
}
