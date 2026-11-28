/*
 * XREFs of ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18016BF56
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1803842CC (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18016ABA6 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___ @ 0x18036C6E8 (DirectUI--SimpleTimer--SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartUpdatingRefresh(COperationStatusTileRateChart *this)
{
  int v2; // edi
  __int64 v3; // rcx
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 518) == 1 )
  {
    v2 = 0;
LABEL_5:
    v3 = *((_QWORD *)this + 258);
    *((_DWORD *)this + 518) = 1;
    *(_DWORD *)(v3 + 16) = 1032268546;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 258),
      *(float *)(*((_QWORD *)this + 258) + 16LL));
    return (unsigned int)v2;
  }
  v5 = this;
  v2 = DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___(*((_QWORD *)this + 258), &v5);
  if ( v2 >= 0 )
    goto LABEL_5;
  return (unsigned int)v2;
}
