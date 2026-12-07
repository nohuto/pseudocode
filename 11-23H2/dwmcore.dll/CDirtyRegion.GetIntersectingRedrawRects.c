/*
 * XREFs of ?GetIntersectingRedrawRects@CDirtyRegion@@QEBAXAEBUMilRectF@@_NPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 * Callers:
 *     ?GetIntersectingRedrawRects@CDesktopTree@@UEBAXAEBUMilRectF@@_NPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetBVIKeyForCurrentWalk@COcclusionContext@@QEBAAEBVCBackdropVisualImageKey@@XZ
 *     ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@AEBVCBackdropVisualImageKey@@_N@Z
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     __security_check_cookie
 */

void __fastcall CDirtyRegion::GetIntersectingRedrawRects(__int64 a1, _DWORD *a2, char a3, unsigned __int64 a4)
{
  unsigned int v8; // esi
  _DWORD *v9; // rdx
  float v10; // xmm4_4
  float v11; // xmm1_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm2_4
  float v16; // xmm2_4
  float v17; // xmm2_4
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // edx
  signed __int32 v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // r14d
  CVisual **v25; // r15
  CVisual *v26; // rsi
  __m128i v27; // xmm1
  float v28; // xmm2_4
  float v29; // xmm0_4
  float v30; // xmm3_4
  float v31; // xmm5_4
  float v32; // xmm4_4
  float v33; // xmm2_4
  float v34; // xmm0_4
  const struct CBackdropVisualImageKey *BVIKeyForCurrentWalk; // rax
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned int v39; // edx
  signed __int32 v40; // eax
  __int64 v41; // rcx
  unsigned int i; // esi
  float v43; // xmm4_4
  float v44; // xmm1_4
  float v45; // xmm3_4
  float v46; // xmm0_4
  float *v47; // rax
  float v48; // xmm2_4
  float v49; // xmm2_4
  float v50; // xmm2_4
  __int64 v51; // rcx
  unsigned int v52; // eax
  unsigned int v53; // edx
  signed __int32 v54; // eax
  __int64 v55; // rcx
  int v56; // [rsp+30h] [rbp-30h]
  _DWORD *v57; // [rsp+38h] [rbp-28h]
  __m128i v58; // [rsp+40h] [rbp-20h] BYREF

  *(_DWORD *)(a4 + 24) = 0;
  DynArrayImpl<0>::ShrinkToSize(a4, 0x10u);
  if ( *(_BYTE *)(a1 + 4424) )
  {
    if ( a3 && COcclusionContext::IsCurrent((COcclusionContext *)(a1 + 16)) )
    {
      v8 = 0;
      if ( *(_DWORD *)(a1 + 2496) )
      {
        v9 = a2 + 1;
        v57 = a2 + 1;
        do
        {
          v10 = *(float *)a2;
          v11 = *(float *)v9;
          v12 = *((float *)a2 + 2);
          v13 = *((float *)a2 + 3);
          v58.m128i_i64[0] = __PAIR64__(*v9, *a2);
          v58.m128i_i64[1] = __PAIR64__(LODWORD(v13), LODWORD(v12));
          v14 = *(float *)(a1 + 16LL * v8 + 2532);
          if ( v14 > v10 )
          {
            v58.m128i_i32[0] = *(_DWORD *)(a1 + 16LL * v8 + 2532);
            v10 = v14;
          }
          v15 = *(float *)(a1 + 16LL * v8 + 2536);
          if ( v15 > v11 )
          {
            v58.m128i_i32[1] = *(_DWORD *)(a1 + 16LL * v8 + 2536);
            v11 = v15;
          }
          v16 = *(float *)(a1 + 16LL * v8 + 2540);
          if ( v12 > v16 )
          {
            v58.m128i_i32[2] = *(_DWORD *)(a1 + 16LL * v8 + 2540);
            v12 = v16;
          }
          v17 = *(float *)(a1 + 16LL * v8 + 2544);
          if ( v13 > v17 )
          {
            v58.m128i_i32[3] = *(_DWORD *)(a1 + 16LL * v8 + 2544);
            v13 = v17;
          }
          if ( v12 <= v10 || v13 <= v11 )
          {
            v58 = 0uLL;
          }
          if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)v58.m128i_i32) )
          {
            v19 = *(_DWORD *)(a4 + 24);
            v20 = v19 + 1;
            if ( v19 + 1 >= v19 )
            {
              if ( v20 > *(_DWORD *)(a4 + 20) )
              {
                v21 = DynArrayImpl<0>::AddMultipleAndSet(a4, 0x10u, 1, &v58);
                if ( v21 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0xC0u, 0LL);
                }
              }
              else
              {
                *(__m128i *)(*(_QWORD *)a4 + 16LL * *(unsigned int *)(a4 + 24)) = v58;
                *(_DWORD *)(a4 + 24) = v20;
              }
            }
            else
            {
              MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, 0x80070216, 0xB5u, 0LL);
            }
            v9 = a2 + 1;
          }
          v23 = *(_DWORD *)(a1 + 2496);
          ++v8;
        }
        while ( v8 < v23 );
        v56 = 0;
        v24 = 0;
        if ( v23 )
        {
          do
          {
            v25 = (CVisual **)(a1 + 16 * (*(unsigned int *)(a1 + 4LL * v24 + 2500) + 114LL));
            v26 = *v25;
            if ( *v25 != (CVisual *)v25 )
            {
              do
              {
                v27 = _mm_loadu_si128((const __m128i *)((char *)v26 + 24));
                v28 = *(float *)a2;
                v29 = *(float *)v9;
                v30 = *((float *)a2 + 2);
                v31 = *((float *)a2 + 3);
                v58 = v27;
                v58.m128i_i32[0] = v27.m128i_i32[0];
                if ( v28 > *(float *)v27.m128i_i32 )
                {
                  *(float *)v58.m128i_i32 = v28;
                  *(float *)v27.m128i_i32 = v28;
                }
                v32 = *(float *)&v58.m128i_i32[1];
                if ( v29 > *(float *)&v58.m128i_i32[1] )
                {
                  *(float *)&v58.m128i_i32[1] = v29;
                  v32 = v29;
                }
                v33 = *(float *)&v58.m128i_i32[2];
                if ( *(float *)&v58.m128i_i32[2] > v30 )
                {
                  *(float *)&v58.m128i_i32[2] = v30;
                  v33 = v30;
                }
                v34 = *(float *)&v58.m128i_i32[3];
                if ( *(float *)&v58.m128i_i32[3] > v31 )
                {
                  *(float *)&v58.m128i_i32[3] = v31;
                  v34 = v31;
                }
                if ( v33 <= *(float *)v27.m128i_i32 || v34 <= v32 )
                {
                  v58 = 0uLL;
                  v57 = v9;
                }
                if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)v58.m128i_i32) )
                {
                  BVIKeyForCurrentWalk = COcclusionContext::GetBVIKeyForCurrentWalk((COcclusionContext *)(a1 + 16));
                  v36 = CDirtyRegionAnnotation::GetZ(
                          (CVisual **)v26,
                          *(const struct CVisualTree **)a1,
                          BVIKeyForCurrentWalk);
                  if ( !COcclusionContext::IsOccluded(a1 + 16, (float *)v58.m128i_i32, v36, 0LL) )
                  {
                    v38 = *(_DWORD *)(a4 + 24);
                    v39 = v38 + 1;
                    if ( v38 + 1 >= v38 )
                    {
                      if ( v39 > *(_DWORD *)(a4 + 20) )
                      {
                        v40 = DynArrayImpl<0>::AddMultipleAndSet(a4, 0x10u, 1, &v58);
                        if ( v40 < 0 )
                        {
                          MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0xC0u, 0LL);
                        }
                      }
                      else
                      {
                        *(__m128i *)(*(_QWORD *)a4 + 16LL * *(unsigned int *)(a4 + 24)) = v58;
                        *(_DWORD *)(a4 + 24) = v39;
                      }
                    }
                    else
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, 0x80070216, 0xB5u, 0LL);
                    }
                  }
                  v9 = v57;
                }
                v26 = *(CVisual **)v26;
              }
              while ( v26 != (CVisual *)v25 );
              v24 = v56;
            }
            v56 = ++v24;
          }
          while ( v24 < *(_DWORD *)(a1 + 2496) );
        }
      }
    }
    else
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 2496); ++i )
      {
        v43 = *(float *)a2;
        v44 = *((float *)a2 + 1);
        v45 = *((float *)a2 + 2);
        v46 = *((float *)a2 + 3);
        v58.m128i_i64[0] = __PAIR64__(LODWORD(v44), LODWORD(v43));
        v47 = (float *)(a1 + 16 * (i + 148LL));
        v58.m128i_i64[1] = __PAIR64__(LODWORD(v46), LODWORD(v45));
        v48 = *v47;
        if ( *v47 > v43 )
        {
          v58.m128i_i32[0] = *(__int32 *)v47;
          v43 = v48;
        }
        v49 = v47[1];
        if ( v49 > v44 )
        {
          v58.m128i_i32[1] = (__int32)v47[1];
          v44 = v49;
        }
        v50 = v47[2];
        if ( v45 > v50 )
        {
          v58.m128i_i32[2] = (__int32)v47[2];
          v45 = v50;
        }
        if ( v46 > v47[3] )
        {
          v46 = v47[3];
          *(float *)&v58.m128i_i32[3] = v46;
        }
        if ( v45 <= v43 || v46 <= v44 )
        {
          v58 = 0uLL;
        }
        if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)v58.m128i_i32) )
        {
          v52 = *(_DWORD *)(a4 + 24);
          v53 = v52 + 1;
          if ( v52 + 1 >= v52 )
          {
            if ( v53 > *(_DWORD *)(a4 + 20) )
            {
              v54 = DynArrayImpl<0>::AddMultipleAndSet(a4, 0x10u, 1, &v58);
              if ( v54 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v55, 0LL, 0, v54, 0xC0u, 0LL);
              }
            }
            else
            {
              *(__m128i *)(*(_QWORD *)a4 + 16LL * *(unsigned int *)(a4 + 24)) = v58;
              *(_DWORD *)(a4 + 24) = v53;
            }
          }
          else
          {
            MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, 0x80070216, 0xB5u, 0LL);
          }
        }
      }
    }
  }
}
