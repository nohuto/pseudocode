/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1803771A8
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x1803770AC (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z @ 0x180384BA0 (-s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z.c)
 *     McTemplateU0xggg_EtwEventWriteTransfer @ 0x180384E48 (McTemplateU0xggg_EtwEventWriteTransfer.c)
 */

double __fastcall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        double *a9)
{
  __int64 v9; // rdx
  double v11; // xmm3_8
  double v12; // xmm3_8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  double RateIntervalCompletionDelta; // xmm0_8
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  double v19; // xmm1_8
  __int64 v20; // rax
  double v21; // xmm1_8
  __int64 v22; // rcx
  double v23; // xmm2_8
  unsigned __int64 v24; // rax
  double v25; // xmm2_8
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // ecx
  int v29; // edx
  signed int v30; // ecx
  bool v31; // zf
  double v32; // xmm4_8
  double v33; // xmm2_8
  double v34; // xmm0_8

  v9 = a2 - *((_QWORD *)this + 4);
  if ( v9 < 0 )
    v11 = (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1)) + (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1));
  else
    v11 = (double)(int)v9;
  v12 = v11 * 0.001;
  RateIntervalCompletionDelta = COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
                                  *((unsigned int *)this + 10),
                                  a3,
                                  *((_QWORD *)this + 1),
                                  a5,
                                  *((_QWORD *)this + 2));
  v17 = 0LL;
  if ( RateIntervalCompletionDelta >= 9.223372036854776e18 )
  {
    RateIntervalCompletionDelta = RateIntervalCompletionDelta - 9.223372036854776e18;
    if ( RateIntervalCompletionDelta < 9.223372036854776e18 )
      v17 = 0x8000000000000000uLL;
  }
  v18 = v17 + (unsigned int)(int)RateIntervalCompletionDelta;
  if ( v18 < 0 )
    v19 = (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1)) + (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1));
  else
    v19 = (double)(int)v18;
  v20 = a7 - *((_QWORD *)this + 3);
  v21 = v19 / v12;
  v22 = v20 & -(__int64)(*((_QWORD *)this + 3) < a7);
  if ( v22 < 0 )
  {
    v24 = v22 & 1 | ((v20 & (unsigned __int64)-(__int64)(*((_QWORD *)this + 3) < a7)) >> 1);
    v23 = (double)(int)v24 + (double)(int)v24;
  }
  else
  {
    v23 = (double)(int)v22;
  }
  v25 = v23 / v12;
  if ( *((_DWORD *)this + 10) != 2 )
  {
    if ( v14 != v15 && v13 != a6 || a7 > a8 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( v14 == v15 )
LABEL_19:
    v21 = *((double *)this + 6);
LABEL_20:
  v26 = *((unsigned int *)this + 166);
  *((double *)this + 44) = v21 - *((double *)this + v26 + 7) + *((double *)this + 44);
  *((double *)this + v26 + 7) = v21;
  v27 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v25 - *((double *)this + v27 + 45) + *((double *)this + 82);
  *((double *)this + v27 + 45) = v25;
  v28 = *((_DWORD *)this + 166) + 1;
  v29 = (3134165325u * (unsigned __int64)v28) >> 32;
  v30 = v28 % 0x25;
  v31 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v30;
  if ( v31 && v30 )
  {
    *((_BYTE *)this + 668) = 0;
  }
  else
  {
    *((_BYTE *)this + 668) = 1;
    v30 = 37;
  }
  v32 = *((double *)this + 44);
  v33 = v32 / (double)v30;
  v34 = *((double *)this + 82) / (double)v30;
  *((double *)this + 6) = v33;
  v31 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v34;
  if ( !v31 )
  {
    McTemplateU0xggg_EtwEventWriteTransfer(v30, v29, v18, v13, SLOBYTE(v32), SLOBYTE(v33));
    return *((double *)this + 6);
  }
  return v33;
}
