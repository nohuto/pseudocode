/*
 * XREFs of ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 * Callers:
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?EndTransition@CAccent@@QEAAJXZ
 * Callees:
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUMilRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAccent::_UpdateBackgroundGeometry(CAccent *this)
{
  unsigned int v1; // ebx
  int v2; // edx
  int v4; // ecx
  unsigned int v5; // eax
  int v6; // ecx
  __m128i v7; // xmm0
  int v8; // eax
  float v9; // xmm0_4
  CRenderDataVisual *v10; // rdx
  int v11; // eax
  CRenderDataVisual *v12; // rdx
  int updated; // eax
  __m128i v15; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v2 = *((_DWORD *)this + 149) - *((_DWORD *)this + 147);
  v4 = *((_DWORD *)this + 148);
  v5 = 0;
  v15.m128i_i64[0] = 0LL;
  v6 = v4 - *((_DWORD *)this + 146);
  if ( v6 >= 0 )
  {
    v5 = v6;
  }
  v7 = _mm_cvtsi32_si128(v5);
  v8 = 0;
  LODWORD(v9) = _mm_cvtepi32_ps(v7).m128_u32[0];
  if ( v2 >= 0 )
  {
    v8 = v2;
  }
  v10 = (CRenderDataVisual *)*((_QWORD *)this + 41);
  *(float *)&v15.m128i_i32[2] = v9 + 0.0;
  *(float *)&v15.m128i_i32[3] = (float)v8 + 0.0;
  if ( v10 && (v11 = CAccent::_UpdateSolidFill(this, v10, *((_DWORD *)this + 74), &v15, 1.0), v1 = v11, v11 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x21Du);
  }
  else
  {
    v12 = (CRenderDataVisual *)*((_QWORD *)this + 42);
    if ( v12 )
    {
      updated = CAccent::_UpdateSolidFill(this, v12, *((_DWORD *)this + 78), &v15, *((float *)this + 94));
      v1 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x222u);
      }
    }
  }
  return v1;
}
