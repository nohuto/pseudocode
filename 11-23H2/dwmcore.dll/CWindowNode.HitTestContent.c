/*
 * XREFs of ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?GetPixelColor@CGdiSpriteBitmap@@QEBA?AU_D3DCOLORVALUE@@AEBUD2D_POINT_2U@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTouchTargetBounds@CVisual@@IEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HitTestContent@CVisual@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?IsColorKey@CColorKey@@QEBA_NAEBU_D3DCOLORVALUE@@@Z
 *     ?IsPointInRect@@YA_NAEBUD2D_POINT_2F@@AEBUMilRectF@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?ShouldHitTest@CWindowNode@@MEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall CWindowNode::HitTestContent(CWindowNode *this, char a2, const struct D2D_POINT_2F *a3, bool *a4)
{
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // r14d
  float v11; // xmm4_4
  float v12; // xmm6_4
  float v13; // xmm7_4
  bool v14; // al
  int *v15; // r9
  float x; // xmm2_4
  float y; // xmm3_4
  float a; // xmm0_4
  __m128i *TouchTargetBounds; // rax
  float v21; // xmm4_4
  float v22; // xmm5_4
  UINT32 v23; // eax
  int v24; // eax
  float v25; // xmm1_4
  __m128 v26; // xmm2
  UINT32 v27; // eax
  __m128 v28; // xmm2
  unsigned __int64 *v29; // rax
  CGeometry *v30; // rcx
  float v31; // [rsp+38h] [rbp-29h]
  float v32; // [rsp+38h] [rbp-29h]
  D2D_POINT_2U v33[2]; // [rsp+40h] [rbp-21h] BYREF
  struct _D3DCOLORVALUE v34; // [rsp+50h] [rbp-11h] BYREF
  float v35[4]; // [rsp+60h] [rbp-1h] BYREF

  v8 = CVisual::HitTestContent(this, 0, a3, a4);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x43Cu, 0LL);
  }
  else if ( !*a4 && CWindowNode::ShouldHitTest(this) )
  {
    v11 = (float)*((int *)this + 183);
    v12 = (float)*((int *)this + 184);
    v13 = (float)*((int *)this + 185);
    v35[0] = (float)*((int *)this + 182);
    v35[1] = v11;
    v35[2] = v12;
    v35[3] = v13;
    v14 = IsPointInRect(a3, (const struct MilRectF *)v35);
    *a4 = v14;
    x = a3->x;
    y = a3->y;
    if ( !v14 )
    {
      if ( a2 )
      {
        TouchTargetBounds = CVisual::GetTouchTargetBounds((__int64)this, (__m128i *)&v34);
        if ( IsPointInRect(a3, (const struct MilRectF *)TouchTargetBounds) )
        {
          *a4 = 1;
          if ( v22 <= x )
          {
            if ( x >= v12 )
            {
              x = v12 - 1.0;
            }
          }
          else
          {
            x = v22;
          }
          if ( v21 <= y )
          {
            if ( y >= v13 )
            {
              y = v13 - 1.0;
            }
          }
          else
          {
            y = v21;
          }
        }
      }
    }
    if ( !*a4 )
    {
      goto LABEL_43;
    }
    if ( *((_BYTE *)this + 895) && (*((_BYTE *)this + 852) & 0xA) != 0 )
    {
      if ( (LODWORD(x) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v24 = (int)x;
        v25 = x;
        v26 = 0LL;
        v26.m128_f32[0] = (float)v24 - v25;
        v23 = v24 - _mm_cmple_ss(v26, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
      }
      else
      {
        v31 = x + 6291456.25;
        v23 = (int)(LODWORD(v31) << 10) >> 11;
      }
      v33[0].x = v23;
      if ( (LODWORD(y) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v28 = 0LL;
        v28.m128_f32[0] = (float)(int)y - y;
        v27 = (int)y - _mm_cmple_ss(v28, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
      }
      else
      {
        v32 = y + 6291456.25;
        v27 = (int)(LODWORD(v32) << 10) >> 11;
      }
      v33[0].y = v27;
      v29 = CPtrArrayBase::operator[]((__int64 *)this + 97, 0LL);
      CGdiSpriteBitmap::GetPixelColor((CGdiSpriteBitmap *)v29, &v34, v33);
      if ( (*((_BYTE *)this + 852) & 2) != 0 )
      {
        if ( *((_BYTE *)this + 893) )
        {
          v33[0].x = LODWORD(v34.b);
          v33[0].y = LODWORD(v34.g);
          v33[1].x = LODWORD(v34.r);
          v33[1].y = LODWORD(v34.a);
          v34.r = v34.b;
          LODWORD(v34.a) = _mm_shuffle_ps(*(__m128 *)&v33[0].x, *(__m128 *)&v33[0].x, 255).m128_u32[0];
          LODWORD(v34.g) = _mm_shuffle_ps(*(__m128 *)&v33[0].x, *(__m128 *)&v33[0].x, 85).m128_u32[0];
          LODWORD(v34.b) = _mm_shuffle_ps(*(__m128 *)&v33[0].x, *(__m128 *)&v33[0].x, 170).m128_u32[0];
        }
        *a4 = !CColorKey::IsColorKey((CWindowNode *)((char *)this + 800), &v34);
      }
      if ( !*a4 || (*((_BYTE *)this + 852) & 8) != 0 && (a = v34.a, *a4 = v34.a > 0.0, a <= 0.0) )
      {
LABEL_43:
        if ( *((_BYTE *)this + 896) )
        {
          *(_QWORD *)&v34.r = 0LL;
          v30 = (CGeometry *)*((_QWORD *)this + 109);
          LOBYTE(v34.b) = 0;
          if ( v30
            && (CGeometry::GetShapeData(
                  v30,
                  (const struct D2D_SIZE_F *)((char *)this + 140),
                  (struct CShapePtr *)&v34,
                  v15),
                *(_QWORD *)&v34.r) )
          {
            CShapePtr::FillContainsPoint((CShape **)&v34, a3, a4);
          }
          else
          {
            *a4 = IsPointInRect(a3, (const struct MilRectF *)v35);
          }
          CShapePtr::Release((CShapePtr *)&v34);
        }
      }
    }
  }
  return v10;
}
