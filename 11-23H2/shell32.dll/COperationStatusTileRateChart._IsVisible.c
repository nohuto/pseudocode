/*
 * XREFs of ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_03262fe02013deb0564f9b3aac4cdff5___::DoInvoke
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusTileRateChart::_IsVisible(COperationStatusTileRateChart *this)
{
  char v2; // bl
  __int64 Parent; // rax
  __int64 v4; // rax

  v2 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 1));
    v4 = DirectUI::Element::GetParent(Parent);
    return (unsigned int)DirectUI::Element::GetLayoutPos(v4) != -3;
  }
  return v2;
}
