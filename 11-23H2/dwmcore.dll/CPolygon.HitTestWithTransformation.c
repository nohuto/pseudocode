/*
 * XREFs of ?HitTestWithTransformation@CPolygon@@QEAAJAEBUD2D_POINT_2F@@AEBVCMILMatrix@@1AEBW4Enum@MilBackfaceVisibility@@PEA_N@Z
 * Callers:
 *     ?BspHitTest@CHitTestContext@@AEAAJAEBVCMILMatrix@@PEAVCPolygon@@@Z
 * Callees:
 *     ?GetD2DGeometry@CShapePtr@@QEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?IsPointInPolygon@CPolygon@@AEBA_NAEBT__m128@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?XMMatrixInverse@DirectX@@YQ?AUXMMATRIX@1@PEAT__m128@@U21@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPolygon::HitTestWithTransformation(
        CPolygon *this,
        const struct D2D_POINT_2F *a2,
        const struct CMILMatrix *a3,
        __m128 *a4,
        const enum MilBackfaceVisibility::Enum *a5,
        bool *a6)
{
  struct ID2D1Geometry *v7; // rcx
  unsigned __int32 v8; // ebx
  __m128 v10; // xmm1
  int v11; // eax
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm1
  __m128 v15; // xmm3
  __m128 v16; // xmm0
  __m128 v17; // xmm2
  __m128 v18; // xmm6
  __m128 v19; // xmm1
  __m128 v20; // xmm6
  bool IsPointInPolygon; // al
  int *v22; // r9
  __int64 v23; // rdx
  CGeometry *v24; // rcx
  signed __int32 ShapeData; // eax
  const struct CMILMatrix *v26; // rdx
  __int64 v27; // rcx
  signed __int32 D2DGeometry; // eax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  struct ID2D1Geometry *v33; // [rsp+38h] [rbp-D0h] BYREF
  union __m128 v34; // [rsp+48h] [rbp-C0h] BYREF
  int v35; // [rsp+58h] [rbp-B0h]
  __m128 v36; // [rsp+68h] [rbp-A0h] BYREF
  __m128 v37; // [rsp+78h] [rbp-90h]
  __m128 v38; // [rsp+88h] [rbp-80h]
  __m128 v39; // [rsp+98h] [rbp-70h]
  int v40; // [rsp+A8h] [rbp-60h]

  v7 = 0LL;
  v8 = 0;
  v33 = 0LL;
  *a6 = 0;
  if ( !*((_BYTE *)this + 241) && (*((_BYTE *)this + 240) || !*(_DWORD *)a5) )
  {
    v10 = a4[1];
    v11 = a4[4].m128_i32[0];
    v36 = *a4;
    v12 = a4[2];
    v37 = v10;
    v13 = a4[3];
    v38 = v12;
    v39 = v13;
    v40 = v11;
    CMILMatrix::Multiply((CPolygon *)((char *)this + 144), (const struct CMILMatrix *)&v36, (struct CMILMatrix *)&v36);
    v14 = v37;
    v15 = v39;
    v16 = DirectX::XMMatrixInverse(0LL, *(double *)v37.m128_u64, 0.0, *(double *)v39.m128_u64);
    if ( !_mm_movemask_ps(
            _mm_or_ps(
              _mm_or_ps(
                _mm_cmpeq_ps(_mm_and_ps(v15, DirectX::g_XMAbsMask), DirectX::g_XMInfinity),
                _mm_cmpeq_ps(_mm_and_ps((__m128)_xmm, DirectX::g_XMAbsMask), DirectX::g_XMInfinity)),
              _mm_or_ps(
                _mm_cmpeq_ps(_mm_and_ps(v14, DirectX::g_XMAbsMask), DirectX::g_XMInfinity),
                _mm_cmpeq_ps(_mm_and_ps(v16, DirectX::g_XMAbsMask), DirectX::g_XMInfinity)))) )
    {
      v17 = _mm_movelh_ps((__m128)*(_QWORD *)a2, (__m128)_xmm);
      v18 = _mm_add_ps(
              _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v17, v17, 255), v15),
                  _mm_mul_ps(_mm_shuffle_ps(v17, v17, 170), (__m128)_xmm)),
                _mm_mul_ps(_mm_shuffle_ps(v17, v17, 85), v14)),
              _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0), v16));
      v19 = _mm_shuffle_ps(v18, v18, 255);
      v20 = _mm_div_ps(v18, _mm_shuffle_ps(v19, v19, 0));
      v34 = v20;
      IsPointInPolygon = CPolygon::IsPointInPolygon(this, &v34);
      *a6 = IsPointInPolygon;
      if ( !IsPointInPolygon )
      {
        goto LABEL_11;
      }
      v23 = *((_QWORD *)this + 27);
      v24 = *(CGeometry **)(v23 + 248);
      if ( !v24 || (*(_BYTE *)(v23 + 102) & 1) != 0 )
      {
        goto LABEL_11;
      }
      v34.m128_u64[0] = 0LL;
      v34.m128_i8[8] = 0;
      ShapeData = CGeometry::GetShapeData(v24, (const struct D2D_SIZE_F *)(v23 + 140), (struct CShapePtr *)&v34, v22);
      v8 = ShapeData;
      if ( ShapeData < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, ShapeData, 0x1D8u, 0LL);
      }
      else
      {
        D2DGeometry = CShapePtr::GetD2DGeometry((CShapePtr *)&v34, v26, &v33);
        v8 = D2DGeometry;
        if ( D2DGeometry >= 0 )
        {
          CShapePtr::Release((CShapePtr *)&v34);
LABEL_11:
          if ( !v33 )
          {
            return v8;
          }
          v30 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, unsigned __int64, _QWORD))(*(_QWORD *)v33 + 56LL))(
                  v33,
                  _mm_unpacklo_ps(v20, _mm_shuffle_ps(v20, v20, 85)).m128_u64[0],
                  0LL);
          v8 = v30;
          if ( v30 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0x1E5u, 0LL);
          }
          else
          {
            *a6 = v35 != 0;
          }
          goto LABEL_18;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, D2DGeometry, 0x1D9u, 0LL);
      }
      CShapePtr::Release((CShapePtr *)&v34);
    }
LABEL_18:
    v7 = v33;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *, const struct D2D_POINT_2F *, const struct CMILMatrix *, __m128 *))(*(_QWORD *)v7 + 16LL))(
      v7,
      a2,
      a3,
      a4);
  }
  return v8;
}
