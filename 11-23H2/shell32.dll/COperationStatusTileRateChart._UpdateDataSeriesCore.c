/*
 * XREFs of ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z
 * Callers:
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_UpdateDataSeriesCore(
        COperationStatusTileRateChart *this,
        __int64 a2,
        struct tagVARIANT *a3,
        int a4,
        int a5)
{
  __int64 result; // rax
  int v6; // ebx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  IRecordInfo *i; // [rsp+30h] [rbp-28h]

  result = 0LL;
  v6 = a4;
  pRecInfo = a3->pRecInfo;
  v9 = *(_OWORD *)&a3->vt;
  for ( i = pRecInfo; v6 <= a5; result = CvSetData(a2, (unsigned int)v6++, (__int64)&v9) )
  {
    if ( (int)result < 0 )
    {
      break;
    }
  }
  return result;
}
