/*
 * XREFs of ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BC8AE
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F5C7C (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___ @ 0x1801B7802 (DirectUI--SimpleTimer--SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801B7E08 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartIndeterminateRefresh(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer **v1; // rbx
  int v3; // esi
  DirectUI::SimpleTimer *v4; // rcx
  COperationStatusTileRateChart *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::SimpleTimer **)((char *)this + 2064);
  if ( *((_DWORD *)this + 518) == 2 )
  {
    v3 = 0;
LABEL_5:
    v4 = *v1;
    *((_DWORD *)this + 518) = 2;
    *((_DWORD *)v4 + 4) = 1018444121;
    DirectUI::SimpleTimer::DelayedStart(*v1, *((float *)*v1 + 4));
    return (unsigned int)v3;
  }
  v6 = this;
  v3 = DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___((__int64)*v1, &v6);
  if ( v3 >= 0 )
    goto LABEL_5;
  return (unsigned int)v3;
}
