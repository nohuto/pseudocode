/*
 * XREFs of ?Compute@CubicBezierInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a___
 *     InterpolateInLinearGamma__lambda_d9ec8cec7b93f46268f106f2fd316fdd___
 *     ModuleFailFastForHRESULT
 */

void __fastcall CubicBezierInterpolation::Compute(
        __int64 a1,
        float a2,
        int a3,
        struct _D3DCOLORVALUE *a4,
        struct _D3DCOLORVALUE *a5,
        struct _D3DCOLORVALUE *a6)
{
  int v6; // eax
  double v7; // xmm11_8
  double v8; // xmm15_8
  __int128 v9; // xmm9
  __int128 v10; // xmm4
  double v11; // xmm5_8
  double v12; // xmm2_8
  double v13; // xmm5_8
  double v14; // xmm6_8
  float v15; // xmm0_4
  __int128 v16; // xmm1
  double v17; // xmm5_8
  double v18; // xmm0_8
  int v19; // edx
  double v20; // xmm3_8
  float v21; // xmm1_4
  struct _D3DCOLORVALUE *v22; // rax
  char r_low; // al
  int v24; // edx
  __int64 v25; // rdx
  int v26; // edx
  int v27; // edx
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  __int128 v30; // [rsp+30h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]
  double v32; // [rsp+F0h] [rbp+8h]

  v9 = 0LL;
  v6 = 0;
  v32 = *(float *)(a1 + 28);
  v7 = *(float *)(a1 + 32);
  v8 = *(float *)(a1 + 24);
  *(double *)&v9 = a2;
  *(double *)&v30 = *(float *)(a1 + 36);
  v10 = v9;
  do
  {
    v11 = (1.0 - *(double *)&v10) * 3.0;
    v12 = v11 * (1.0 - *(double *)&v10) * v8;
    v13 = v11 * (*(double *)&v10 * *(double *)&v10) * v7
        + v12 * *(double *)&v10
        + *(double *)&v10 * *(double *)&v10 * *(double *)&v10;
    v14 = (1.0 - *(double *)&v10) * 6.0 * *(double *)&v10 * (v7 - v8)
        + v12
        + *(double *)&v10 * *(double *)&v10 * 3.0 * (1.0 - v7);
    v15 = v14;
    if ( COERCE_FLOAT(LODWORD(v15) & _xmm) < 0.0000011920929 )
    {
      break;
    }
    *((_QWORD *)&v16 + 1) = *((_QWORD *)&v10 + 1);
    v17 = (v13 - *(double *)&v9) / v14;
    *(double *)&v16 = *(double *)&v10 - v17;
    v18 = *(double *)&v10 - (*(double *)&v10 - v17);
    v10 = v16;
    *(float *)&v16 = v18;
    if ( COERCE_FLOAT(v16 & _xmm) < 0.0000011920929 )
    {
      break;
    }
    ++v6;
  }
  while ( v6 < 30 );
  v19 = *(_DWORD *)(a1 + 16);
  v20 = (1.0 - *(double *)&v10) * 3.0 * (1.0 - *(double *)&v10) * v32 * *(double *)&v10
      + (1.0 - *(double *)&v10) * 3.0 * (*(double *)&v10 * *(double *)&v10) * *(double *)&v30
      + *(double *)&v10 * *(double *)&v10 * *(double *)&v10;
  if ( !v19 )
  {
    goto LABEL_6;
  }
  if ( v19 == 6 )
  {
    v22 = a5;
    if ( v20 < 1.0 )
    {
      v22 = a4;
    }
    r_low = LOBYTE(v22->r);
    LODWORD(a6[4].b) = 17;
    LOBYTE(a6->r) = r_low;
    LOBYTE(a6[4].a) = 1;
  }
  else
  {
    v24 = v19 - 1;
    if ( v24 )
    {
      v25 = (unsigned int)(v24 - 1);
      if ( (_DWORD)v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( !v27 )
          {
LABEL_6:
            v21 = v20;
            KeyframeInterpolation::ExpressionValueLerp(a3, v21, (__int64)a4, (__int64)a5, (__int64)a6);
            return;
          }
          if ( v27 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          DWORD2(v30) = a3;
          *((_QWORD *)&v28 + 1) = *((_QWORD *)&v30 + 1);
          *(double *)&v28 = v20;
          v30 = v28;
          InterpolateInLinearGamma__lambda_d9ec8cec7b93f46268f106f2fd316fdd_(a4, a5, a6, (__int64)&v30);
        }
        else
        {
          DWORD2(v30) = a3;
          *((_QWORD *)&v29 + 1) = *((_QWORD *)&v30 + 1);
          *(double *)&v29 = v20;
          v30 = v29;
          InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a_(a4, a5, a6, (double *)&v30);
        }
      }
      else
      {
        KeyframeInterpolation::InterpolateHsl(v20, v25, &a4->r, &a5->r, (__int64)a6);
      }
    }
    else
    {
      KeyframeInterpolation::InterpolateSpherical(v20, a3, (__int64)a4, (__int64)a5, (__int64)a6);
    }
  }
}
