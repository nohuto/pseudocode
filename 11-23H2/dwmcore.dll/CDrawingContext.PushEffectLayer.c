/*
 * XREFs of ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 * Callers:
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??_ECFilterEffectLayer@@UEAAPEAXI@Z
 *     ??_ECTreeEffectLayer@@UEAAPEAXI@Z
 *     ?Create@CFilterEffectLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAVCFilterEffect@@PEBVCVisual@@AEBUMilPointAndSizeF@@PEAPEAV1@@Z
 *     ?Create@CTreeEffectLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAVCEffectBrush@@PEBVCVisual@@AEBUMilPointAndSizeF@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?GetLayerPointAndSize@CTreeEffectLayer@@SA?AUMilPointAndSizeL@@PEBVCEffectBrush@@AEBU2@AEBUMilPointAndSizeF@@@Z
 *     ?IsSurfaceSizeValid@CDrawingContext@@AEBA_NII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?RoundOffLayerSize@CTreeEffectLayer@@SA?AUMilPointAndSizeL@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::PushEffectLayer(
        CDrawingContext *this,
        struct CVisual *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        struct CFilterEffect *a6,
        char *a7)
{
  CFilterEffectLayer *v9; // r15
  struct CLayer *v10; // rsi
  char v11; // r13
  int *v12; // rax
  float *v13; // r10
  float v14; // xmm3_4
  __int128 v15; // xmm0
  int v16; // eax
  float v17; // xmm4_4
  int v18; // eax
  __m128 v19; // xmm1
  float v20; // xmm0_4
  int v21; // eax
  __m128 v22; // xmm3
  __m128 v23; // xmm0
  signed __int32 v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __m128 v28; // xmm2
  __m128 v29; // rt1
  __m128 v30; // xmm2
  __m128 v31; // rt1
  signed __int32 v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  signed __int32 v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // [rsp+20h] [rbp-71h]
  float v38; // [rsp+40h] [rbp-51h]
  float v39; // [rsp+40h] [rbp-51h]
  struct CLayer *v40; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v41[4]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v42; // [rsp+60h] [rbp-31h] BYREF
  void *v43; // [rsp+70h] [rbp-21h]
  char *v44; // [rsp+78h] [rbp-19h]
  __m128 v45; // [rsp+80h] [rbp-11h] BYREF

  v43 = a5;
  v9 = 0LL;
  v10 = 0LL;
  v44 = a7;
  *(_QWORD *)&v42 = 0LL;
  v40 = 0LL;
  v11 = 0;
  v12 = CTreeEffectLayer::RoundOffLayerSize((int *)&v45, a3);
  v14 = *v13;
  v15 = *(_OWORD *)v12;
  LODWORD(v12) = *(_DWORD *)v13 & 0x7FFFFFFF;
  *(_OWORD *)v41 = v15;
  if ( (unsigned int)v12 > 0x497FFFF0 )
  {
    v28 = 0LL;
    v28.m128_f32[0] = (float)(int)v14 - v14;
    v29.m128_f32[0] = FLOAT_N0_5;
    v16 = (int)v14 - _mm_cmple_ss(v28, v29).m128_u32[0];
  }
  else
  {
    v38 = v14 + 6291456.25;
    v16 = (int)(LODWORD(v38) << 10) >> 11;
  }
  v17 = v13[1];
  v45.m128_f32[0] = (float)v16;
  if ( (LODWORD(v17) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v30 = 0LL;
    v30.m128_f32[0] = (float)(int)v17 - v17;
    v31.m128_f32[0] = FLOAT_N0_5;
    v18 = (int)v17 - _mm_cmple_ss(v30, v31).m128_u32[0];
  }
  else
  {
    v39 = v17 + 6291456.25;
    v18 = (int)(LODWORD(v39) << 10) >> 11;
  }
  v19.m128_f32[0] = v13[2] - v14;
  v20 = (float)v18;
  v21 = (int)v19.m128_f32[0];
  v45.m128_f32[1] = v20;
  v22 = 0LL;
  v23 = 0LL;
  v23.m128_f32[0] = (float)(int)v19.m128_f32[0];
  v23.m128_i32[0] = _mm_cmplt_ss(v23, v19).m128_u32[0];
  v19.m128_f32[0] = v13[3] - v17;
  v45.m128_f32[2] = (float)(v21 - v23.m128_i32[0]);
  v22.m128_f32[0] = (float)(int)v19.m128_f32[0];
  v45.m128_f32[3] = (float)(int)((int)v19.m128_f32[0] - _mm_cmplt_ss(v22, v19).m128_u32[0]);
  if ( (int)v41[2] <= 0 || (int)v41[3] <= 0 )
  {
    v45.m128_i32[0] = 7;
    v45.m128_u64[1] = (unsigned __int64)a2;
    v11 = 1;
    v24 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v45);
    v26 = v24;
    if ( v24 >= 0 )
    {
      goto LABEL_12;
    }
    v37 = 3773;
LABEL_39:
    MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, v37, 0LL);
    goto LABEL_13;
  }
  if ( a6 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(struct CFilterEffect *, __int64))(*(_QWORD *)a6 + 56LL))(a6, 61LL) )
    {
      if ( CDrawingContext::IsSurfaceSizeValid(this) )
      {
        v32 = CFilterEffectLayer::Create(
                *((struct IDeviceTarget **)this + 4),
                (const struct MilPointAndSizeL *)v41,
                a6,
                a2,
                (const struct MilPointAndSizeF *)&v45,
                (struct CFilterEffectLayer **)&v42);
        v26 = v32;
        if ( v32 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0xED2u, 0LL);
          v9 = (CFilterEffectLayer *)v42;
          goto LABEL_13;
        }
        v9 = (CFilterEffectLayer *)v42;
        v24 = CDrawingContext::PushLayer(this, a2, (struct CLayer *)v42, 1, 1);
        v26 = v24;
        if ( v24 >= 0 )
        {
          v9 = 0LL;
          goto LABEL_12;
        }
        v37 = 3800;
      }
      else
      {
        v45.m128_i32[0] = 7;
        v45.m128_u64[1] = (unsigned __int64)a2;
        v24 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v45);
        v26 = v24;
        if ( v24 >= 0 )
        {
          goto LABEL_12;
        }
        v37 = 3783;
      }
      goto LABEL_39;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(struct CFilterEffect *, __int64))(*(_QWORD *)a6 + 56LL))(a6, 57LL) )
    {
      v26 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, 0x80070057, 0xF0Au, 0LL);
      goto LABEL_13;
    }
  }
  _mm_srli_si128(*(__m128i *)CTreeEffectLayer::GetLayerPointAndSize(&v42, a6, v41, &v45), 8);
  if ( !CDrawingContext::IsSurfaceSizeValid(this) )
  {
    v45.m128_i32[0] = 7;
    v45.m128_u64[1] = (unsigned __int64)a2;
    v24 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v45);
    v26 = v24;
    if ( v24 >= 0 )
    {
      goto LABEL_12;
    }
    v37 = 3816;
    goto LABEL_39;
  }
  if ( (int)CTreeEffectLayer::Create(
              *((_QWORD *)this + 4),
              v41,
              a6,
              (__int64)a2,
              (__int128 *)&v45,
              (__int128 *)v43,
              (__int64 *)&v40) >= 0 )
  {
    v10 = v40;
    v24 = CDrawingContext::PushLayer(this, a2, v40, 1, 1);
    v26 = v24;
    if ( v24 >= 0 )
    {
      v10 = 0LL;
LABEL_12:
      *v44 = v11;
      goto LABEL_13;
    }
    v37 = 3840;
    goto LABEL_39;
  }
  v45.m128_i32[0] = 7;
  v45.m128_u64[1] = (unsigned __int64)a2;
  v35 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v45);
  v26 = v35;
  if ( v35 >= 0 )
  {
    v10 = v40;
    v26 = 0;
    goto LABEL_12;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0xEF7u, 0LL);
  v10 = v40;
LABEL_13:
  if ( v9 )
  {
    CFilterEffectLayer::`vector deleting destructor'(v9, 1);
  }
  if ( v10 )
  {
    CTreeEffectLayer::`vector deleting destructor'(v10, 1);
  }
  return v26;
}
