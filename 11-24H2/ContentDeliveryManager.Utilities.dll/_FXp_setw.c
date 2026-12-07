/*
 * XREFs of _FXp_setw
 * Callers:
 *     _FDtento
 *     _FXp_setn
 *     _Stofx
 * Callees:
 *     _FDint
 *     _FDscale
 *     _FDunscale
 */

__int64 __fastcall FXp_setw(__int64 a1, int a2, __int64 a3)
{
  float v3; // xmm2_4
  float v4; // xmm6_4
  __int16 v7; // ax
  float v8; // xmm0_4
  __int16 v10; // [rsp+48h] [rbp+10h] BYREF
  float v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  v4 = v3;
  v11 = v3;
  if ( a2 <= 0 )
  {
    return a1;
  }
  if ( a2 == 1 )
  {
LABEL_9:
    *(float *)a1 = v4;
    return a1;
  }
  v7 = FDunscale(&v10, (unsigned __int16 *)&v11, a3);
  if ( !v7 )
  {
    v4 = v11;
    goto LABEL_9;
  }
  if ( v7 <= 0 )
  {
    FDint(&v11, 12);
    FDscale((unsigned __int16 *)&v11, (unsigned int)v10);
    v8 = v11;
    *(float *)a1 = v11;
    *(float *)(a1 + 4) = v3 - v8;
    if ( a2 > 2 )
    {
      *(_DWORD *)(a1 + 8) = 0;
    }
  }
  else
  {
    *(float *)a1 = v11;
    *(_DWORD *)(a1 + 4) = 0;
  }
  return a1;
}
