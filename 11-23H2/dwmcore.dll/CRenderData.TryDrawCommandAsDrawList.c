/*
 * XREFs of ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ?Draw@CLinearGradientLegacyMilBrush@@QEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUMilRectF@@@Z
 *     ?DrawImageResource_FillMode@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?DrawImageResource_FillMode@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 *     ?DrawImageResource_TileMode@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@MAEBUMilPoint2F@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawSolidColorRectangle@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUMilRectF@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetOpacity@CLegacyMilBrush@@KAMMPEAVCFloatResource@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?IsRoundedRectangleGeometry@CRectangleGeometry@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReducesToFillImage@CImageLegacyMilBrush@@QEBA_NXZ
 *     ?Release@CShapePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderData::TryDrawCommandAsDrawList(
        CRenderData *this,
        const struct CVisualTree **a2,
        __int64 a3,
        struct CDrawListEntryBuilder *a4,
        int a5,
        CRenderData *a6,
        _BYTE *a7)
{
  unsigned int v7; // ebx
  __int64 v12; // rdi
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r14
  CRectangleGeometry *v19; // rdi
  __m128 v20; // xmm6
  struct CFloatResource *v21; // rdx
  float v22; // xmm0_4
  float v23; // xmm0_4
  __int64 v24; // rax
  CRenderData *v25; // rcx
  __int64 v27; // rdi
  struct CImageSource *v28; // rdi
  signed __int32 v29; // eax
  __int64 v30; // rcx
  signed __int32 v31; // eax
  __int64 v32; // rcx
  __m128 v33; // xmm6
  struct CFloatResource *v34; // rdx
  float v35; // xmm0_4
  CRenderData *v36; // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  CGeometry *v39; // rcx
  __int64 v40; // r8
  int *v41; // r9
  signed __int32 BoundsSafe; // eax
  __int64 v43; // rcx
  float Opacity; // xmm0_4
  const struct D2D_RECT_F *v45; // rcx
  signed __int32 v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // r14
  __int64 v50; // rdi
  __int64 i; // rax
  signed __int32 v52; // eax
  __m128 v53; // xmm2
  struct CFloatResource *v54; // rdx
  float v55; // xmm0_4
  signed __int32 v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rdi
  struct CImageSource *v59; // rcx
  signed __int32 v60; // eax
  __int64 v61; // rcx
  signed __int32 v62; // eax
  __int64 v63; // rcx
  CGeometry *v64; // rcx
  int *v65; // r9
  signed __int32 v66; // eax
  CRenderData *v67; // rcx
  signed __int32 v68; // eax
  __int64 v69; // rcx
  int *v70; // r9
  signed __int32 ShapeData; // eax
  __int64 v72; // rcx
  __int64 v73; // rdi
  struct MilRectF *v74; // rsi
  CRenderData *v75; // rcx
  const struct MilRectF *v76; // r14
  signed __int32 v77; // eax
  struct MilRectF *v78[2]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v79; // [rsp+58h] [rbp-51h]
  struct D2D_RECT_F v80; // [rsp+60h] [rbp-49h] BYREF
  struct D2D_RECT_F v81; // [rsp+70h] [rbp-39h] BYREF
  struct CImageSource *v82[2]; // [rsp+80h] [rbp-29h] BYREF
  struct D2D_RECT_F v83; // [rsp+90h] [rbp-19h] BYREF

  v7 = 0;
  *(_QWORD *)&v80.left = a7;
  *a7 = 0;
  switch ( a5 )
  {
    case 443:
      v28 = *(struct CImageSource **)(*((_QWORD *)this + 17) + 8LL * *(unsigned int *)(*((_QWORD *)a6 + 1) + 4LL));
      if ( v28 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct CImageSource *, __int64))(*(_QWORD *)v28 + 56LL))(v28, 85LL) )
        {
          if ( !*(_QWORD *)(a3 + 32) )
          {
            v29 = CRenderData::DrawImageResource_FillMode(this, a2, a4, v28, 0LL, 0LL, 1.0);
            v7 = v29;
            if ( v29 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x279u, 0LL);
              return v7;
            }
          }
        }
      }
      goto LABEL_26;
    case 444:
      v16 = *((_QWORD *)a6 + 1);
      v17 = *((_QWORD *)this + 17);
      v18 = *(_QWORD *)(v17 + 8LL * *(unsigned int *)(v16 + 4));
      v19 = *(CRectangleGeometry **)(v17 + 8LL * *(unsigned int *)(v16 + 8));
      if ( !v18 || !v19 )
      {
        goto LABEL_17;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, 175LL) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, 84LL) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(CRectangleGeometry *, __int64))(*(_QWORD *)v19 + 56LL))(v19, 138LL) )
          {
            v82[0] = *(struct CImageSource **)(v18 + 184);
            if ( !CRectangleGeometry::IsRoundedRectangleGeometry(v19) && !*(_QWORD *)(a3 + 32) && v40 )
            {
              v81 = 0LL;
              BoundsSafe = CGeometry::GetBoundsSafe(v39, 0LL, &v81, v41);
              v7 = BoundsSafe;
              if ( BoundsSafe < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v43, 0LL, 0, BoundsSafe, 0x2D6u, 0LL);
                return v7;
              }
              v83 = v81;
              Opacity = CLegacyMilBrush::GetOpacity(*(float *)(v18 + 64), *(struct CFloatResource **)(v18 + 72));
              v46 = CRenderData::DrawImageResource_FillMode(this, a2, a4, v82[0], v45, &v83, Opacity);
              v7 = v46;
              if ( v46 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v47, 0LL, 0, v46, 0x2F4u, 0LL);
                return v7;
              }
            }
          }
        }
        goto LABEL_17;
      }
      v20 = (__m128)_mm_loadu_si128((const __m128i *)(v18 + 96));
      v21 = *(struct CFloatResource **)(v18 + 72);
      v22 = *(float *)(v18 + 64);
      LODWORD(v81.left) = v20.m128_i32[0];
      LODWORD(v81.top) = _mm_shuffle_ps(v20, v20, 85).m128_u32[0];
      LODWORD(v81.right) = _mm_shuffle_ps(v20, v20, 170).m128_u32[0];
      v23 = CLegacyMilBrush::GetOpacity(v22, v21);
      v24 = *(_QWORD *)v19;
      v81.bottom = v23 * _mm_shuffle_ps(v20, v20, 255).m128_f32[0];
      if ( (*(unsigned __int8 (__fastcall **)(CRectangleGeometry *, __int64))(v24 + 56))(v19, 142LL) )
      {
        if ( !*(_QWORD *)(a3 + 32) )
        {
          v48 = *((_QWORD *)v19 + 18);
          v49 = *((_QWORD *)v19 + 19);
          if ( v48 != v49 )
          {
            v50 = *((_QWORD *)v19 + 18);
            while ( 1 )
            {
              for ( i = 0LL; i < 4; ++i )
              {
                *((float *)v82 + i) = (float)*(int *)(v50 + 4 * i);
              }
              v52 = CRenderData::DrawSolidColorRectangle(
                      v25,
                      (struct CDrawingContext *)a2,
                      a4,
                      (const struct MilRectF *)v82,
                      (const struct _D3DCOLORVALUE *)&v81);
              v7 = v52;
              if ( v52 < 0 )
              {
                break;
              }
              v48 += 16LL;
              v50 += 16LL;
              if ( v48 == v49 )
              {
                goto LABEL_17;
              }
            }
            MilInstrumentationCheckHR_MaybeFailFast((__int64)v25, 0LL, 0, v52, 0x29Au, 0LL);
            return v7;
          }
        }
        goto LABEL_17;
      }
      if ( (*(unsigned __int8 (__fastcall **)(CRectangleGeometry *, __int64))(*(_QWORD *)v19 + 56LL))(v19, 138LL) )
      {
        if ( !CRectangleGeometry::IsRoundedRectangleGeometry(v19) && !*(_QWORD *)(a3 + 32) )
        {
          *(_OWORD *)v82 = 0LL;
          v66 = CGeometry::GetBoundsSafe(v64, 0LL, v82, v65);
          v7 = v66;
          if ( v66 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast((__int64)v67, 0LL, 0, v66, 0x2A7u, 0LL);
            return v7;
          }
          v68 = CRenderData::DrawSolidColorRectangle(
                  v67,
                  (struct CDrawingContext *)a2,
                  a4,
                  (const struct MilRectF *)v82,
                  (const struct _D3DCOLORVALUE *)&v81);
          v7 = v68;
          if ( v68 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v69, 0LL, 0, v68, 0x2A8u, 0LL);
            return v7;
          }
        }
        goto LABEL_17;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(CRectangleGeometry *, __int64))(*(_QWORD *)v19 + 56LL))(v19, 27LL) )
      {
LABEL_17:
        **(_BYTE **)&v80.left = 1;
        return v7;
      }
      v82[0] = 0LL;
      LOBYTE(v82[1]) = 0;
      ShapeData = CGeometry::GetShapeData(v19, 0LL, (struct CShapePtr *)v82, v70);
      v7 = ShapeData;
      if ( ShapeData < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v72, 0LL, 0, ShapeData, 0x2B2u, 0LL);
LABEL_91:
        CShapePtr::Release((CShapePtr *)v82);
        return v7;
      }
      if ( v82[0]
        && (*(unsigned __int8 (__fastcall **)(struct CImageSource *, struct D2D_RECT_F *))(*(_QWORD *)v82[0] + 64LL))(
             v82[0],
             &v83)
        && !*(_QWORD *)(a3 + 32) )
      {
        v79 = 0LL;
        v73 = 0LL;
        *(_OWORD *)v78 = 0LL;
        if ( LODWORD(v83.left) )
        {
          std::vector<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Resize_reallocate<std::_Value_init_tag>(
            (__int128 **)v78,
            LODWORD(v83.left));
          v73 = v79;
        }
        v74 = v78[0];
        if ( !(*(unsigned __int8 (__fastcall **)(struct CImageSource *, struct MilRectF *))(*(_QWORD *)v82[0] + 80LL))(
                v82[0],
                v78[0]) )
        {
          v7 = -2003304309;
          MilInstrumentationCheckHR_MaybeFailFast((__int64)v75, 0LL, 0, 0x8898008B, 0x2BFu, 0LL);
LABEL_82:
          if ( v74 )
          {
            std::_Deallocate<16,0>(v74, (v73 - (_QWORD)v74) & 0xFFFFFFFFFFFFFFF0uLL);
          }
          goto LABEL_91;
        }
        v76 = v74;
        if ( v74 != v78[1] )
        {
          while ( 1 )
          {
            v77 = CRenderData::DrawSolidColorRectangle(
                    v75,
                    (struct CDrawingContext *)a2,
                    a4,
                    v76,
                    (const struct _D3DCOLORVALUE *)&v81);
            v7 = v77;
            if ( v77 < 0 )
            {
              break;
            }
            v76 = (const struct MilRectF *)((char *)v76 + 16);
            if ( v76 == v78[1] )
            {
              goto LABEL_87;
            }
          }
          MilInstrumentationCheckHR_MaybeFailFast((__int64)v75, 0LL, 0, v77, 0x2C4u, 0LL);
          goto LABEL_82;
        }
LABEL_87:
        if ( v74 )
        {
          std::_Deallocate<16,0>(v74, (v73 - (_QWORD)v74) & 0xFFFFFFFFFFFFFFF0uLL);
        }
      }
      CShapePtr::Release((CShapePtr *)v82);
      goto LABEL_17;
    case 446:
      v58 = *((_QWORD *)a6 + 1);
      v59 = *(struct CImageSource **)(*((_QWORD *)this + 17) + 8LL * *(unsigned int *)(v58 + 4));
      v82[0] = v59;
      if ( v59 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct CImageSource *, __int64))(*(_QWORD *)v59 + 56LL))(v59, 85LL) )
        {
          if ( !*(_QWORD *)(a3 + 32) )
          {
            v81 = *(struct D2D_RECT_F *)(v58 + 8);
            v60 = CRenderData::DrawImageResource_FillMode(this, a2, a4, v82[0], &v81, 1.0);
            v7 = v60;
            if ( v60 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v61, 0LL, 0, v60, 0x261u, 0LL);
              return v7;
            }
          }
        }
      }
      goto LABEL_26;
    case 448:
      *(_QWORD *)&v83.left = *((_QWORD *)a6 + 1);
      v27 = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * *(unsigned int *)(*(_QWORD *)&v83.left + 4LL));
      if ( v27 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, 175LL) )
        {
          if ( !*(_QWORD *)(a3 + 32) )
          {
            v33 = (__m128)_mm_loadu_si128((const __m128i *)(v27 + 96));
            v34 = *(struct CFloatResource **)(v27 + 72);
            v35 = *(float *)(v27 + 64);
            LODWORD(v81.left) = v33.m128_i32[0];
            LODWORD(v81.top) = _mm_shuffle_ps(v33, v33, 85).m128_u32[0];
            LODWORD(v81.right) = _mm_shuffle_ps(v33, v33, 170).m128_u32[0];
            v81.bottom = CLegacyMilBrush::GetOpacity(v35, v34) * _mm_shuffle_ps(v33, v33, 255).m128_f32[0];
            v37 = CRenderData::DrawSolidColorRectangle(
                    v36,
                    (struct CDrawingContext *)a2,
                    a4,
                    (const struct MilRectF *)(*(_QWORD *)&v83.left + 8LL),
                    (const struct _D3DCOLORVALUE *)&v81);
            v7 = v37;
            if ( v37 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0x202u, 0LL);
              return v7;
            }
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, 100LL) )
        {
          if ( !*(_QWORD *)(a3 + 32) )
          {
            v62 = CLinearGradientLegacyMilBrush::Draw(
                    (CLinearGradientLegacyMilBrush *)v27,
                    (struct CDrawingContext *)a2,
                    a4,
                    (const struct MilRectF *)(*(_QWORD *)&v83.left + 8LL));
            v7 = v62;
            if ( v62 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v63, 0LL, 0, v62, 0x20Eu, 0LL);
              return v7;
            }
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, 84LL) )
        {
          v82[0] = *(struct CImageSource **)(v27 + 184);
          if ( v82[0] )
          {
            if ( CImageLegacyMilBrush::ReducesToFillImage((CImageLegacyMilBrush *)v27) && !*(_QWORD *)(a3 + 32) )
            {
              v53 = (__m128)_mm_loadu_si128((const __m128i *)(v27 + 120));
              v54 = *(struct CFloatResource **)(v27 + 72);
              v80 = *(struct D2D_RECT_F *)(*(_QWORD *)&v83.left + 8LL);
              LODWORD(v81.left) = v53.m128_i32[0];
              LODWORD(v81.top) = _mm_shuffle_ps(v53, v53, 85).m128_u32[0];
              LODWORD(v81.right) = _mm_shuffle_ps(v53, v53, 170).m128_u32[0];
              LODWORD(v81.bottom) = _mm_shuffle_ps(v53, v53, 255).m128_u32[0];
              v55 = CLegacyMilBrush::GetOpacity(*(float *)(v27 + 64), v54);
              v56 = CRenderData::DrawImageResource_FillMode(this, a2, a4, v82[0], &v81, &v80, v55);
              v7 = v56;
              if ( v56 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v57, 0LL, 0, v56, 0x221u, 0LL);
                return v7;
              }
            }
          }
        }
      }
      goto LABEL_26;
    case 449:
      if ( !*(_QWORD *)(a3 + 32) )
      {
        v31 = CRenderData::DrawSolidColorRectangle(
                a6,
                (struct CDrawingContext *)a2,
                a4,
                (const struct MilRectF *)(*((_QWORD *)a6 + 1) + 4LL),
                (const struct _D3DCOLORVALUE *)(*((_QWORD *)a6 + 1) + 20LL));
        v7 = v31;
        if ( v31 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v31, 0x233u, 0LL);
          return v7;
        }
      }
      goto LABEL_26;
    case 450:
      v12 = *((_QWORD *)a6 + 1);
      v13 = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * *(unsigned int *)(v12 + 4));
      *(_QWORD *)&v83.left = v13;
      if ( v13 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, 85LL) )
        {
          if ( !*(_QWORD *)(a3 + 32) )
          {
            v81 = *(struct D2D_RECT_F *)(v12 + 8);
            v14 = CRenderData::DrawImageResource_TileMode(
                    this,
                    a2,
                    a4,
                    *(struct CImageSource **)&v83.left,
                    *(float *)(v12 + 24),
                    (float *)(v12 + 28),
                    &v81.left);
            v7 = v14;
            if ( v14 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x24Au, 0LL);
              return v7;
            }
          }
        }
      }
LABEL_26:
      *a7 = 1;
      break;
  }
  return v7;
}
