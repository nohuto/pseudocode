/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z
 * Callees:
 *     ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z
 *     McTemplateU0xggg_EtwEventWriteTransfer
 */

double __fastcall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        __int64 a2,
        unsigned __int64 a3,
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
  __int64 v20; // rdx
  __int64 v21; // rax
  double v22; // xmm1_8
  __int64 v23; // rcx
  double v24; // xmm2_8
  unsigned __int64 v25; // rax
  double v26; // xmm2_8
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // rcx
  bool v31; // zf
  double v32; // xmm4_8
  double v33; // xmm2_8
  double v34; // xmm0_8

  v9 = a2 - *((_QWORD *)this + 4);
  if ( v9 < 0 )
  {
    v11 = (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1)) + (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1));
  }
  else
  {
    v11 = (double)(int)v9;
  }
  v12 = v11 * 0.001;
  RateIntervalCompletionDelta = COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
                                  *((_DWORD *)this + 10),
                                  a3,
                                  *((_QWORD *)this + 1),
                                  a5,
                                  *((_QWORD *)this + 2));
  v17 = 0LL;
  if ( RateIntervalCompletionDelta >= 9.223372036854776e18 )
  {
    RateIntervalCompletionDelta = RateIntervalCompletionDelta - 9.223372036854776e18;
    if ( RateIntervalCompletionDelta < 9.223372036854776e18 )
    {
      v17 = 0x8000000000000000uLL;
    }
  }
  v18 = v17 + (unsigned int)(int)RateIntervalCompletionDelta;
  if ( v18 < 0 )
  {
    v19 = (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1)) + (double)(int)(v18 & 1 | ((unsigned __int64)v18 >> 1));
  }
  else
  {
    v19 = (double)(int)v18;
  }
  HIDWORD(v20) = HIDWORD(a7);
  v21 = a7 - *((_QWORD *)this + 3);
  v22 = v19 / v12;
  v23 = v21 & -(__int64)(*((_QWORD *)this + 3) < a7);
  if ( v23 < 0 )
  {
    v25 = v23 & 1 | ((v21 & (unsigned __int64)-(__int64)(*((_QWORD *)this + 3) < a7)) >> 1);
    v24 = (double)(int)v25 + (double)(int)v25;
  }
  else
  {
    v24 = (double)(int)v23;
  }
  v26 = v24 / v12;
  if ( *((_DWORD *)this + 10) != 2 )
  {
    if ( v14 != v15 && v13 != a6 || a7 > a8 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v14 == v15 )
  {
LABEL_19:
    v22 = *((double *)this + 6);
  }
LABEL_20:
  v27 = *((unsigned int *)this + 166);
  *((double *)this + 44) = v22 - *((double *)this + v27 + 7) + *((double *)this + 44);
  *((double *)this + v27 + 7) = v22;
  v28 = *((unsigned int *)this + 166);
  *((double *)this + 82) = v26 - *((double *)this + v28 + 45) + *((double *)this + 82);
  *((double *)this + v28 + 45) = v26;
  v29 = *((_DWORD *)this + 166) + 1;
  LODWORD(v20) = (3134165325u * (unsigned __int64)v29) >> 32;
  v30 = v29 % 0x25;
  v31 = *((_BYTE *)this + 668) == 0;
  *((_DWORD *)this + 166) = v30;
  if ( v31 && (_DWORD)v30 )
  {
    *((_BYTE *)this + 668) = 0;
  }
  else
  {
    *((_BYTE *)this + 668) = 1;
    v30 = 37LL;
  }
  v32 = *((double *)this + 44);
  v33 = v32 / (double)(int)v30;
  v34 = *((double *)this + 82) / (double)(int)v30;
  *((double *)this + 6) = v33;
  v31 = (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) == 0;
  *a9 = v34;
  if ( !v31 )
  {
    McTemplateU0xggg_EtwEventWriteTransfer(v30, v20, v18, v12, SLOBYTE(v32), SLOBYTE(v33));
  }
  return *((double *)this + 6);
}
