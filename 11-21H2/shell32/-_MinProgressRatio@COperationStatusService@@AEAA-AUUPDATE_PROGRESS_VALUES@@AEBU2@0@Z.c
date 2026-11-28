/*
 * XREFs of ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18037D520
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x18016AF30 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall COperationStatusService::_MinProgressRatio(__int64 a1, _OWORD *a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // r10
  double v5; // xmm0_8
  double v6; // xmm1_8
  double v7; // xmm1_8
  __int64 v8; // rax
  double v9; // xmm2_8
  __int64 v10; // rax
  __int64 v11; // rcx
  double v12; // xmm0_8
  __int64 v13; // rax
  double v14; // xmm2_8
  __int64 v15; // rax
  _OWORD *result; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0

  v4 = a4[1];
  v5 = 0.0;
  v6 = 0.0;
  if ( v4 )
  {
    if ( *a4 < 0 )
    {
      v8 = *a4 & 1 | ((unsigned __int64)*a4 >> 1);
      v7 = (double)(int)v8 + (double)(int)v8;
    }
    else
    {
      v7 = (double)(int)*a4;
    }
    if ( v4 < 0 )
    {
      v10 = a4[1] & 1 | ((unsigned __int64)a4[1] >> 1);
      v9 = (double)(int)v10 + (double)(int)v10;
    }
    else
    {
      v9 = (double)(int)v4;
    }
    v6 = v7 / v9;
  }
  v11 = a3[1];
  if ( v11 )
  {
    if ( *a3 < 0 )
    {
      v13 = *a3 & 1 | ((unsigned __int64)*a3 >> 1);
      v12 = (double)(int)v13 + (double)(int)v13;
    }
    else
    {
      v12 = (double)(int)*a3;
    }
    if ( v11 < 0 )
    {
      v15 = a3[1] & 1 | ((unsigned __int64)a3[1] >> 1);
      v14 = (double)(int)v15 + (double)(int)v15;
    }
    else
    {
      v14 = (double)(int)v11;
    }
    v5 = v12 / v14;
  }
  result = a2;
  if ( v6 > v5 )
    a4 = a3;
  v17 = *((_OWORD *)a4 + 1);
  *a2 = *(_OWORD *)a4;
  v18 = *((_OWORD *)a4 + 2);
  a2[1] = v17;
  a2[2] = v18;
  return result;
}
