/*
 * XREFs of ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     ?Compute@CubicBezierInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Compute@StepInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callees:
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?D3DXVec2Normalize@@YAPEAUD2DVector2@@PEAU1@PEBU1@@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?D3DXVec4Normalize@@YAPEAUD2DVector4@@PEAU1@PEBU1@@Z
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     acos_0
 *     memset_0
 *     ModuleFailFastForHRESULT
 *     sin_0
 */

__int64 __fastcall KeyframeInterpolation::InterpolateSpherical(double a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // r14
  float v11; // xmm8_4
  __m128 v12; // xmm3
  __m128 v13; // xmm5
  float v14; // xmm5_4
  float v15; // xmm0_4
  double v16; // xmm0_8
  __int128 v17; // xmm1
  __int64 v18; // r8
  float v19; // xmm2_4
  __int32 v20; // eax
  unsigned __int64 v21; // xmm0_8
  int v22; // eax
  __int64 v23; // r8
  float v24; // xmm0_4
  unsigned __int64 v25; // xmm1_8
  __int64 v26; // r8
  float v27; // xmm1_4
  double v28; // xmm9_8
  float v29; // xmm1_4
  float v30; // xmm1_4
  float v31; // xmm10_4
  __m128 v32; // xmm7
  __m128 v33; // xmm7
  __m128 v34; // xmm3
  __m128 v35; // xmm3
  __int64 i; // rax
  __int64 j; // rax
  float v38; // xmm3_4
  __m128 v39; // xmm0
  __m128 v40; // xmm0
  __m128 v41; // xmm2
  __m128 v42; // xmm0
  __m128 v43; // xmm3
  __m128 v44; // xmm4
  __m128 v45; // xmm2
  float v46; // xmm1_4
  float v47; // xmm1_4
  float v48; // xmm2_4
  float v49; // xmm0_4
  float v50; // xmm3_4
  float v51; // xmm1_4
  float v52; // xmm7_4
  float v53; // xmm3_4
  __m128 v55; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v56; // [rsp+48h] [rbp-91h] BYREF
  float v57; // [rsp+58h] [rbp-81h] BYREF
  float v58; // [rsp+5Ch] [rbp-7Dh]
  float v59; // [rsp+60h] [rbp-79h]
  float v60; // [rsp+64h] [rbp-75h]
  __int64 v61; // [rsp+98h] [rbp-41h] BYREF
  int v62; // [rsp+A0h] [rbp-39h]
  char v63; // [rsp+A4h] [rbp-35h]
  void *retaddr; // [rsp+130h] [rbp+57h]

  memset_0(&v57, 0, 0x40uLL);
  v10 = 0LL;
  v61 = 0LL;
  v11 = *(float *)&FLOAT_1_0;
  v62 = 18;
  v63 = 0;
  if ( a2 != 18 )
  {
    if ( a2 == 35 )
    {
      v25 = *(_QWORD *)a4;
      *(_QWORD *)&v56 = *(_QWORD *)a3;
      v55.m128_u64[0] = v25;
      D3DXVec2Normalize((struct D2DVector2 *)&v56, (const struct D2DVector2 *)&v56, v9);
      D3DXVec2Normalize((struct D2DVector2 *)&v55, (const struct D2DVector2 *)&v55, v26);
      v27 = (float)(*(float *)&v56 * v55.m128_f32[0]) + (float)(*((float *)&v56 + 1) * v55.m128_f32[1]);
      v24 = FLOAT_N1_0;
      if ( v27 >= -1.0 )
      {
        v24 = fminf(1.0, v27);
      }
    }
    else
    {
      switch ( a2 )
      {
        case '4':
          v20 = *(_DWORD *)(a3 + 8);
          v55.m128_u64[0] = *(_QWORD *)a3;
          v21 = *(_QWORD *)a4;
          v55.m128_i32[2] = v20;
          v22 = *(_DWORD *)(a4 + 8);
          *(_QWORD *)&v56 = v21;
          DWORD2(v56) = v22;
          D3DXVec3Normalize((struct D2DVector3 *)&v55, (const struct D2DVector3 *)&v55, v9);
          D3DXVec3Normalize((struct D2DVector3 *)&v56, (const struct D2DVector3 *)&v56, v23);
          v19 = (float)((float)(*(float *)&v56 * v55.m128_f32[0]) + (float)(v55.m128_f32[1] * *((float *)&v56 + 1)))
              + (float)(v55.m128_f32[2] * *((float *)&v56 + 2));
          break;
        case 'E':
          v17 = *(_OWORD *)a4;
          v55 = *(__m128 *)a3;
          v56 = v17;
          D3DXVec4Normalize((struct D2DVector4 *)&v55, (const struct D2DVector4 *)&v55, v9);
          D3DXVec4Normalize((struct D2DVector4 *)&v56, (const struct D2DVector4 *)&v56, v18);
          v19 = (float)((float)((float)(v55.m128_f32[0] * *(float *)&v56)
                              + (float)(v55.m128_f32[1] * *((float *)&v56 + 1)))
                      + (float)(v55.m128_f32[2] * *((float *)&v56 + 2)))
              + (float)(v55.m128_f32[3] * *((float *)&v56 + 3));
          break;
        case 'G':
          v12 = (__m128)_mm_loadu_si128((const __m128i *)a4);
          v11 = FLOAT_N1_0;
          v13 = (__m128)_mm_loadu_si128((const __m128i *)a3);
          v14 = (float)((float)((float)(v13.m128_f32[0] * v12.m128_f32[0])
                              + (float)(_mm_shuffle_ps(v13, v13, 85).m128_f32[0]
                                      * _mm_shuffle_ps(v12, v12, 85).m128_f32[0]))
                      + (float)(_mm_shuffle_ps(v13, v13, 170).m128_f32[0] * _mm_shuffle_ps(v12, v12, 170).m128_f32[0]))
              + (float)(_mm_shuffle_ps(v13, v13, 255).m128_f32[0] * _mm_shuffle_ps(v12, v12, 255).m128_f32[0]);
          if ( v14 >= -1.0 )
          {
            v15 = fminf(1.0, v14);
          }
          else
          {
            v15 = FLOAT_N1_0;
          }
          if ( v15 >= 0.0 )
          {
            v11 = *(float *)&FLOAT_1_0;
          }
          v16 = v15;
          goto LABEL_20;
        default:
          ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      v24 = FLOAT_N1_0;
      if ( v19 >= -1.0 )
      {
        v24 = fminf(1.0, v19);
      }
    }
    v16 = v24;
LABEL_20:
    v28 = acos_0(v16);
    goto LABEL_22;
  }
  v28 = 0.0;
LABEL_22:
  v29 = v28;
  if ( COERCE_FLOAT(LODWORD(v29) & _xmm) >= 0.0000011920929 )
  {
    v31 = sin_0(v28);
    v32 = 0LL;
    v32.m128_f32[0] = sin_0(a1 * v28);
    v33 = _mm_shuffle_ps(v32, v32, 0);
    v34 = 0LL;
    v34.m128_f32[0] = sin_0((1.0 - a1) * v28);
    v35 = _mm_shuffle_ps(v34, v34, 0);
    if ( a2 != 18 )
    {
      switch ( a2 )
      {
        case '#':
          v62 = 35;
          v51 = (float)((float)(v33.m128_f32[0] * *(float *)a4) + (float)((float)(v35.m128_f32[0] * *(float *)a3) * v11))
              * (float)(1.0 / v31);
          v52 = (float)((float)(v33.m128_f32[0] * *(float *)(a4 + 4))
                      + (float)((float)(v35.m128_f32[0] * *(float *)(a3 + 4)) * v11))
              * (float)(1.0 / v31);
          v57 = v51;
          v58 = v52;
          break;
        case '4':
          v62 = 52;
          v47 = v35.m128_f32[0] * *(float *)(a3 + 4);
          v48 = (float)((float)(v35.m128_f32[0] * *(float *)a3) * v11) + (float)(v33.m128_f32[0] * *(float *)a4);
          v49 = v33.m128_f32[0] * *(float *)(a4 + 4);
          v50 = (float)((float)(v35.m128_f32[0] * *(float *)(a3 + 8)) * v11)
              + (float)(v33.m128_f32[0] * *(float *)(a4 + 8));
          v57 = v48 * (float)(1.0 / v31);
          v59 = v50 * (float)(1.0 / v31);
          v58 = (float)((float)(v47 * v11) + v49) * (float)(1.0 / v31);
          break;
        case 'E':
          v39 = *(__m128 *)a3;
          v62 = 69;
          v40 = _mm_mul_ps(v39, v35);
          v55 = v40;
          v41 = v40;
          v55.m128_f32[0] = v40.m128_f32[0] * v11;
          v55.m128_f32[2] = _mm_shuffle_ps(v40, v40, 170).m128_f32[0] * v11;
          v42 = *(__m128 *)a4;
          v55.m128_f32[1] = _mm_shuffle_ps(v41, v41, 85).m128_f32[0] * v11;
          v43 = _mm_mul_ps(v42, v33);
          v55.m128_f32[3] = _mm_shuffle_ps(v41, v41, 255).m128_f32[0] * v11;
          v44 = v55;
          v55.m128_f32[0] = v43.m128_f32[0] + v55.m128_f32[0];
          v55.m128_f32[1] = _mm_shuffle_ps(v43, v43, 85).m128_f32[0] + _mm_shuffle_ps(v44, v44, 85).m128_f32[0];
          v55.m128_f32[2] = _mm_shuffle_ps(v43, v43, 170).m128_f32[0] + _mm_shuffle_ps(v44, v44, 170).m128_f32[0];
          v55.m128_f32[3] = _mm_shuffle_ps(v43, v43, 255).m128_f32[0] + _mm_shuffle_ps(v44, v44, 255).m128_f32[0];
          v45 = v55;
          v46 = _mm_shuffle_ps(v55, v55, 85).m128_f32[0];
          v55.m128_f32[0] = v55.m128_f32[0] * (float)(1.0 / v31);
          v55.m128_f32[1] = v46 * (float)(1.0 / v31);
          v55.m128_f32[3] = _mm_shuffle_ps(v45, v45, 255).m128_f32[0] * (float)(1.0 / v31);
          v55.m128_f32[2] = _mm_shuffle_ps(v45, v45, 170).m128_f32[0] * (float)(1.0 / v31);
          v57 = v55.m128_f32[0];
          LODWORD(v60) = _mm_shuffle_ps(v55, v55, 255).m128_u32[0];
          LODWORD(v58) = _mm_shuffle_ps(v55, v55, 85).m128_u32[0];
          LODWORD(v59) = _mm_shuffle_ps(v55, v55, 170).m128_u32[0];
          break;
        default:
          for ( i = 0LL; i < 4; ++i )
          {
            v55.m128_f32[i] = v35.m128_f32[0] * *(float *)(a3 + 4 * i);
          }
          for ( j = 0LL; j < 4; ++j )
          {
            *(float *)((char *)&v56 + j * 4) = v11 * v55.m128_f32[j];
          }
          do
          {
            v55.m128_f32[v10] = v33.m128_f32[0] * *(float *)(a4 + 4 * v10);
            ++v10;
          }
          while ( v10 < 4 );
          v62 = 71;
          v58 = (float)(v55.m128_f32[1] + *((float *)&v56 + 1)) * (float)(1.0 / v31);
          v59 = (float)(v55.m128_f32[2] + *((float *)&v56 + 2)) * (float)(1.0 / v31);
          v60 = (float)(v55.m128_f32[3] + *((float *)&v56 + 3)) * (float)(1.0 / v31);
          v38 = (float)(v55.m128_f32[0] + *(float *)&v56) * (float)(1.0 / v31);
          goto LABEL_38;
      }
LABEL_39:
      v63 = 1;
      goto LABEL_40;
    }
    v53 = v35.m128_f32[0] * *(float *)a3;
    v62 = 18;
    v38 = (float)((float)(v53 * v11) + (float)(v33.m128_f32[0] * *(float *)a4)) / v31;
LABEL_38:
    v57 = v38;
    goto LABEL_39;
  }
  v30 = a1;
  KeyframeInterpolation::ExpressionValueLerp(a2, v30, a3, a4, (__int64)&v57);
LABEL_40:
  CExpressionValue::operator=(a5, (__int64)&v57);
  return Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v61);
}
