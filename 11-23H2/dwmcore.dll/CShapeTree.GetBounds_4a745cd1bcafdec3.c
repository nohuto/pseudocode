/*
 * XREFs of ?GetBounds@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetBounds@CShapeTree@@$4PPPPPPPM@A@EBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HitTest@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CShapeTree::GetBounds(__int64 a1, struct D2D_SIZE_F *a2, float *a3)
{
  unsigned __int32 v6; // esi
  struct D2D_SIZE_F v7; // xmm0_8
  signed __int32 v8; // eax
  __int64 v9; // rcx
  float v10; // xmm1_4
  float width; // xmm2_4
  float height; // xmm5_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm0_4
  _BYTE v17[4]; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+34h] [rbp-4Ch]
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+4Ch] [rbp-34h]
  __int64 v22; // [rsp+54h] [rbp-2Ch]
  void *lpMem; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+68h] [rbp-18h]
  struct D2D_SIZE_F v25; // [rsp+70h] [rbp-10h]

  v6 = 0;
  if ( *(_BYTE *)(a1 - 56) )
  {
    v7 = *a2;
    v22 = 0LL;
    lpMem = 0LL;
    v24 = 0;
    v21 = 1LL;
    v18 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v25 = v7;
    v8 = CShapeTreeIterator::Walk<CShapeBoundingContext>((__int64)v17, a1 - 152, (__int64)v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x2Fu, 0LL);
      operator delete(lpMem);
      return v6;
    }
    operator delete(lpMem);
  }
  if ( a3 )
  {
    *(_OWORD *)a3 = *(_OWORD *)(a1 - 72);
  }
  if ( !*(_BYTE *)(a1 - 55) )
  {
    goto LABEL_18;
  }
  v10 = *a3;
  width = a2->width;
  height = a2->height;
  if ( *a3 < 0.0 )
  {
    *a3 = 0.0;
    v10 = 0.0;
  }
  v13 = a3[1];
  if ( v13 < 0.0 )
  {
    a3[1] = 0.0;
    v13 = 0.0;
  }
  v14 = a3[2];
  if ( v14 > width )
  {
    a3[2] = width;
    v14 = width;
  }
  v15 = a3[3];
  if ( v15 > height )
  {
    a3[3] = height;
    v15 = height;
  }
  if ( v14 <= v10 || v15 <= v13 )
  {
LABEL_18:
    *(_QWORD *)a3 = 0LL;
    *((_QWORD *)a3 + 1) = 0LL;
  }
  return v6;
}
