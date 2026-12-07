/*
 * XREFs of _LXp_setw
 * Callers:
 *     _LDtento
 *     _LXp_setn
 *     _Stoldx
 * Callees:
 *     _LDint
 *     _LDscale
 *     _LDunscale
 */

__int64 __fastcall LXp_setw(__int64 a1, int a2, __int64 a3)
{
  double v3; // xmm2_8
  double v4; // xmm6_8
  __int16 v7; // ax
  double *v8; // rdi
  __int64 v9; // r8
  double v10; // xmm0_8
  double v11; // xmm6_8
  double v12; // xmm6_8
  double v14; // [rsp+50h] [rbp+20h] BYREF
  __int16 v15; // [rsp+58h] [rbp+28h] BYREF

  v14 = v3;
  v4 = v3;
  v15 = 0;
  if ( a2 <= 0 )
  {
    return a1;
  }
  if ( a2 == 1 )
  {
LABEL_13:
    *(double *)a1 = v4;
    return a1;
  }
  v7 = LDunscale(&v15, (unsigned __int16 *)&v14, a3);
  if ( !v7 )
  {
    v4 = v14;
    goto LABEL_13;
  }
  v8 = (double *)(a1 + 8);
  if ( v7 <= 0 )
  {
    LDint(&v14, 26);
    LDscale((unsigned __int16 *)&v14, (unsigned int)v15);
    v10 = v14;
    *(double *)a1 = v14;
    v11 = v3 - v10;
    *v8 = v3 - v10;
    if ( a2 > 2 )
    {
      if ( v11 == 0.0 )
      {
        *(_QWORD *)(a1 + 16) = 0LL;
      }
      else
      {
        LDunscale(&v15, (unsigned __int16 *)(a1 + 8), v9);
        LDint((_WORD *)(a1 + 8), 26);
        LDscale((unsigned __int16 *)(a1 + 8), (unsigned int)v15);
        v12 = v11 - *v8;
        *(double *)(a1 + 16) = v12;
        if ( a2 > 3 && v12 != 0.0 )
        {
          *(_QWORD *)(a1 + 24) = 0LL;
        }
      }
    }
  }
  else
  {
    *(double *)a1 = v14;
    *v8 = 0.0;
  }
  return a1;
}
