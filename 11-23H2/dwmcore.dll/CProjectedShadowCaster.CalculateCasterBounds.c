/*
 * XREFs of ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ?UpdateVisualProperty@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 * Callees:
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProjectedShadowCaster::CalculateCasterBounds(__int64 a1, __int64 a2, CVisual **a3, char *a4)
{
  __int64 v4; // rax
  float v6; // xmm6_4
  float v7; // xmm7_4
  int v10; // xmm1_4
  int v12; // xmm0_4
  float v13; // xmm8_4
  float v14; // xmm9_4
  __int64 v15; // rbx
  __int64 v16; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v17; // r8
  int *v18; // r9
  char v19; // si
  CGeometry *v20; // rcx
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  bool v25; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v26[64]; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  _BYTE v28[64]; // [rsp+90h] [rbp-70h] BYREF
  int v29; // [rsp+D0h] [rbp-30h]
  float v30; // [rsp+E0h] [rbp-20h] BYREF
  float v31; // [rsp+E4h] [rbp-1Ch]
  float v32; // [rsp+E8h] [rbp-18h]
  float v33; // [rsp+ECh] [rbp-14h]
  __int128 v34; // [rsp+F0h] [rbp-10h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = 0.0;
  v7 = 0.0;
  v30 = 0.0;
  v31 = 0.0;
  v10 = *(_DWORD *)(v4 + 144);
  v12 = *(_DWORD *)(v4 + 140);
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = v12;
  *(_DWORD *)(a2 + 12) = v10;
  v13 = *(float *)(v4 + 140);
  v14 = *(float *)(v4 + 144);
  v15 = *(_QWORD *)(a1 + 64);
  v29 = 0;
  v32 = v13;
  v33 = v14;
  CMILMatrix::SetToIdentity((CMILMatrix *)v28);
  v19 = 0;
  while ( v15 )
  {
    v20 = *(CGeometry **)(v15 + 248);
    if ( v20 )
    {
      v34 = 0LL;
      if ( CGeometry::TryGetAxisAlignedRectangle(v20, (const struct D2D_SIZE_F *)(v15 + 140), &v34, v18) )
      {
        if ( *(float *)&v34 > v6 )
        {
          v30 = *(float *)&v34;
          v6 = *(float *)&v34;
        }
        v21 = v7;
        if ( *((float *)&v34 + 1) > v7 )
        {
          v31 = *((float *)&v34 + 1);
          v7 = *((float *)&v34 + 1);
          v21 = *((float *)&v34 + 1);
        }
        v22 = v13;
        if ( v13 > *((float *)&v34 + 2) )
        {
          v32 = *((float *)&v34 + 2);
          v13 = *((float *)&v34 + 2);
          v22 = *((float *)&v34 + 2);
        }
        v23 = v14;
        if ( v14 > *((float *)&v34 + 3) )
        {
          v33 = *((float *)&v34 + 3);
          v14 = *((float *)&v34 + 3);
          v23 = *((float *)&v34 + 3);
        }
        if ( v22 <= v6 || v23 <= v21 )
        {
          v14 = 0.0;
          v13 = 0.0;
          v7 = 0.0;
          v33 = 0.0;
          v6 = 0.0;
          v32 = 0.0;
          v31 = 0.0;
          v30 = 0.0;
        }
        v19 = 1;
      }
    }
    if ( !*(_QWORD *)(a1 + 72) || CVisual::GetTransformParent((CVisual *)v15, a3, 0LL) )
    {
      break;
    }
    v27 = 0;
    CVisual::CalcTransform((CVisual *)v15, a3, 0LL, &v25, (struct CMILMatrix *)v26, 0LL);
    if ( v25 )
    {
      if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)v26) )
      {
        break;
      }
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v26, (struct MilRectF *)&v30, &v30);
      CMILMatrix::Multiply((CMILMatrix *)v28, (const struct CMILMatrix *)v26);
      v14 = v33;
      v13 = v32;
      v7 = v31;
      v6 = v30;
    }
    v15 = *(_QWORD *)(v15 + 88);
  }
  if ( CMILMatrix::Invert((CMILMatrix *)v28, v16, v17) )
  {
    *a4 = v19;
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v28, (struct MilRectF *)&v30, (float *)a2);
  }
  return a2;
}
