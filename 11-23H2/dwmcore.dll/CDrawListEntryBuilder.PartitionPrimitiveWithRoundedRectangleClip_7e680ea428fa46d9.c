/*
 * XREFs of ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@PEBVCRoundedRectangleShape@@AEBVCMILMatrix@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$emplace_back@UD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N@Z
 *     ?Area@@YAMAEBUD2D_RECT_F@@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     __security_check_cookie
 */

char __fastcall CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
        int a1,
        struct D2D_RECT_F *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5)
{
  float left; // xmm14_4
  float v10; // xmm15_4
  float top; // xmm12_4
  float right; // xmm7_4
  float bottom; // xmm6_4
  float v14; // xmm10_4
  __int64 v15; // r9
  float v16; // xmm4_4
  float v17; // xmm5_4
  __m128 v19; // xmm11
  float *v20; // rdx
  __m128 v21; // xmm9
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  float v25; // xmm3_4
  float v26; // xmm8_4
  char v27; // cl
  float *v28; // rax
  float v29; // xmm2_4
  float v30; // xmm1_4
  float v31; // xmm7_4
  float *v32; // rax
  float v33; // xmm5_4
  float v34; // xmm1_4
  float v35; // xmm6_4
  float v36; // xmm10_4
  float v37; // xmm1_4
  float v38; // xmm2_4
  __int64 v39; // r9
  float v40; // xmm0_4
  FLOAT v41; // xmm4_4
  unsigned int v42; // ebx
  FLOAT v43; // xmm0_4
  unsigned int v44; // edi
  float v45; // xmm2_4
  FLOAT v46; // xmm1_4
  unsigned int v47; // edi
  float v48; // [rsp+38h] [rbp-D0h]
  struct D2D_RECT_F v49; // [rsp+48h] [rbp-C0h] BYREF
  struct D2D_RECT_F v50; // [rsp+58h] [rbp-B0h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect(a4, &v50);
  left = a2->left;
  v10 = v50.left;
  if ( v50.left < a2->left )
  {
    v49.left = a2->left;
  }
  else
  {
    v49.left = v50.left;
  }
  top = a2->top;
  if ( v50.top < top )
  {
    v49.top = a2->top;
  }
  else
  {
    v49.top = v50.top;
  }
  right = a2->right;
  if ( right < v50.right )
  {
    v49.right = a2->right;
  }
  else
  {
    v49.right = v50.right;
  }
  bottom = a2->bottom;
  v14 = v50.bottom;
  if ( bottom < v50.bottom )
  {
    v49.bottom = a2->bottom;
  }
  else
  {
    v49.bottom = v50.bottom;
  }
  if ( IsEmpty(&v49) )
  {
    return 0;
  }
  v48 = (float)a1;
  if ( (float)a1 > Area(&v49) )
  {
    return 0;
  }
  v19 = (__m128)_mm_loadu_si128((const __m128i *)a2);
  v20 = (float *)(v15 + 16);
  v21 = v19;
  v22 = *(float *)(v15 + 20);
  v23 = *(float *)(v15 + 16) + v10;
  v49 = (struct D2D_RECT_F)v19;
  v50 = (struct D2D_RECT_F)v19;
  v24 = v22 + v16;
  if ( (float)(v23 - left) > 0.015625 && (float)(v24 - top) > 0.015625 )
  {
    v25 = v19.m128_f32[0];
    LODWORD(v49.left) = v19.m128_i32[0];
    if ( v19.m128_f32[0] <= v23 )
    {
      v49.left = v23;
      v25 = v23;
      v19 = (__m128)v49;
    }
    v26 = _mm_shuffle_ps(v21, v21, 85).m128_f32[0];
    v50.top = v26;
    if ( v26 <= v24 )
    {
      v50.top = v24;
      v26 = v24;
      v21 = (__m128)v50;
    }
  }
  else
  {
    v25 = v49.left;
    v26 = v50.top;
  }
  v27 = *(_BYTE *)(v15 + 52);
  v28 = (float *)(v15 + 16);
  if ( !v27 )
  {
    v28 = (float *)(v15 + 24);
  }
  v29 = v17 - *v28;
  v30 = v28[1] + v16;
  if ( (float)(right - v29) > 0.015625 && (float)(v30 - top) > 0.015625 )
  {
    v31 = _mm_shuffle_ps(v19, v19, 170).m128_f32[0];
    v49.right = v31;
    if ( v29 <= v31 )
    {
      v49.right = v29;
      v31 = v29;
      v19 = (__m128)v49;
    }
    if ( v26 <= v30 )
    {
      v50.top = v30;
      v26 = v30;
      v21 = (__m128)v50;
    }
  }
  else
  {
    v31 = v49.right;
  }
  v32 = (float *)(v15 + 16);
  if ( !v27 )
  {
    v32 = (float *)(v15 + 32);
  }
  v33 = v17 - *v32;
  v34 = v14 - v32[1];
  if ( (float)(a2->right - v33) <= 0.015625 || (float)(bottom - v34) <= 0.015625 )
  {
    v35 = v50.bottom;
  }
  else
  {
    if ( v33 <= v31 )
    {
      v49.right = v33;
      v31 = v33;
      v19 = (__m128)v49;
    }
    v35 = _mm_shuffle_ps(v21, v21, 255).m128_f32[0];
    v50.bottom = v35;
    if ( v34 <= v35 )
    {
      v50.bottom = v34;
      v35 = v34;
      v21 = (__m128)v50;
    }
  }
  if ( !v27 )
  {
    v20 = (float *)(v15 + 40);
  }
  v36 = v14 - v20[1];
  v37 = *v20 + v10;
  if ( (float)(v37 - left) > 0.015625 && (float)(a2->bottom - v36) > 0.015625 )
  {
    if ( v25 <= v37 )
    {
      v49.left = *v20 + v10;
      v25 = v37;
      v19 = (__m128)v49;
    }
    if ( v36 <= v35 )
    {
      v35 = v36;
      v50.bottom = v36;
      v21 = (__m128)v50;
    }
  }
  v38 = Area(&v50);
  v40 = Area(&v49);
  if ( v38 >= v40 )
  {
    if ( v48 <= v38 )
    {
      v42 = a3;
      if ( v26 > top )
      {
        v49.right = a2->right;
        v49.left = left;
        v49.top = top;
        v49.bottom = v26;
        v42 = a3 & 0xFFFFFFFC;
        if ( !CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(a1, &v49, a3 & 0xFFFCFFFF, v39, a5) )
        {
          v50 = v49;
          detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
            a5,
            (__int128 *)&v50,
            a3 & 0xFFFCFFFF,
            0);
        }
      }
      v45 = a2->bottom;
      if ( v45 > v35 )
      {
        v46 = a2->right;
        v47 = a3 & 0xFFFFFFFC;
        v49.left = a2->left;
        v49.right = v46;
        v49.top = v35;
        v49.bottom = v45;
        v42 &= 0xFFFCFFFF;
        if ( !CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(a1, &v49, v47, a4, a5) )
        {
          v50 = v49;
          detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
            a5,
            (__int128 *)&v50,
            v47,
            0);
        }
      }
      v49 = (struct D2D_RECT_F)v21;
      goto LABEL_45;
    }
    return 0;
  }
  if ( v48 > v40 )
  {
    return 0;
  }
  v42 = a3;
  if ( v25 > left )
  {
    v49.left = left;
    v49.top = top;
    v49.right = v25;
    v49.bottom = v41;
    v42 = a3 & 0xFCFFFFFF;
    if ( !CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(a1, &v49, a3 & 0xFFFFFCFF, v39, a5) )
    {
      v50 = v49;
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
        a5,
        (__int128 *)&v50,
        a3 & 0xFFFFFCFF,
        0);
    }
  }
  if ( a2->right > v31 )
  {
    v43 = a2->top;
    v49.right = a2->right;
    v44 = a3 & 0xFCFFFFFF;
    v49.bottom = a2->bottom;
    v49.left = v31;
    v49.top = v43;
    v42 &= 0xFFFFFCFF;
    if ( !CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(a1, &v49, v44, a4, a5) )
    {
      v50 = v49;
      detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
        a5,
        (__int128 *)&v50,
        v44,
        0);
    }
  }
  v49 = (struct D2D_RECT_F)v19;
LABEL_45:
  detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
    a5,
    (__int128 *)&v49,
    v42,
    1);
  return 1;
}
