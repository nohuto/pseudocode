/*
 * XREFs of ?DCEInverseTransform@@YA_NPEBUtagRECT@@PEBU_D3DVERTEX@@PEBU_SUBPIXELS@@PEAUtagPOINT@@@Z
 * Callers:
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callees:
 *     FixedPointSubPixel
 */

char __fastcall DCEInverseTransform(
        const struct tagRECT *a1,
        const struct _D3DVERTEX *a2,
        const struct _SUBPIXELS *a3,
        struct tagPOINT *a4)
{
  float x; // xmm1_4
  const struct tagRECT *v5; // r10
  float v6; // xmm3_4
  float v7; // xmm7_4
  float y; // xmm8_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  float v14; // xmm10_4
  float v15; // xmm5_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm0_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm3_4

  x = a2->x;
  v5 = a1;
  v6 = a2[1].x - a2->x;
  v7 = a2[2].x - a2->x;
  y = a2->y;
  v9 = a2[1].y - y;
  v10 = a2[2].y - y;
  if ( a3 )
  {
    v11 = FixedPointSubPixel(*(int *)a3, (__int64)a2);
  }
  else
  {
    v11 = 0.0;
  }
  v12 = (float)((float)a4->x + v11) - x;
  if ( a3 )
  {
    v13 = FixedPointSubPixel(*((int *)a3 + 1), (__int64)a2);
  }
  else
  {
    v13 = 0.0;
  }
  LODWORD(v14) = LODWORD(v6) & _xmm;
  v15 = (float)((float)a4->y + v13) - y;
  if ( COERCE_FLOAT(LODWORD(v6) & _xmm) <= 0.00000011920929 )
  {
    v16 = v6;
    v17 = v9;
    v6 = v7;
    v9 = v10;
    v7 = v16;
    v10 = v17;
  }
  if ( COERCE_FLOAT(LODWORD(v6) & _xmm) <= 0.00000011920929 )
  {
    return 0;
  }
  v18 = (float)(v10 * v6) - (float)(v7 * v9);
  if ( COERCE_FLOAT(LODWORD(v18) & _xmm) <= 0.00000011920929 )
  {
    return 0;
  }
  v19 = (float)((float)(v15 * v6) - (float)(v12 * v9)) / v18;
  v20 = (float)(v12 - (float)(v19 * v7)) / v6;
  if ( v14 <= 0.00000011920929 )
  {
    v21 = v20;
    v20 = v19;
    v19 = v21;
  }
  v22 = (float)((float)((float)((float)((float)(a2[1].tu - a2->tu) * v20) + a2->tu)
                      + (float)((float)(a2[2].tu - a2->tu) * v19))
              * (float)(v5->right - v5->left))
      + (float)v5->left;
  v23 = (float)((float)((float)((float)((float)(a2[1].tv - a2->tv) * v20) + a2->tv)
                      + (float)((float)(a2[2].tv - a2->tv) * v19))
              * (float)(v5->bottom - v5->top))
      + (float)v5->top;
  if ( v22 < 0.0 )
  {
    v24 = v22 - 0.5;
  }
  else
  {
    v24 = v22 + 0.5;
  }
  a4->x = (int)v24;
  if ( v23 < 0.0 )
  {
    v25 = v23 - 0.5;
  }
  else
  {
    v25 = v23 + 0.5;
  }
  a4->y = (int)v25;
  return 1;
}
