/*
 * XREFs of ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18016BEE2
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18036F860 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___ @ 0x18016AB04 (DirectUI--SimpleTimer--SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18016ABA6 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartIndeterminateRefresh(COperationStatusTileRateChart *this)
{
  int v2; // edi
  __int64 v3; // rcx
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 518) == 2 )
  {
    v2 = 0;
LABEL_5:
    v3 = *((_QWORD *)this + 258);
    *((_DWORD *)this + 518) = 2;
    *(_DWORD *)(v3 + 16) = 1018444121;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 258),
      *(float *)(*((_QWORD *)this + 258) + 16LL));
    return (unsigned int)v2;
  }
  v5 = this;
  v2 = DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___(*((_QWORD *)this + 258), &v5);
  if ( v2 >= 0 )
    goto LABEL_5;
  return (unsigned int)v2;
}
