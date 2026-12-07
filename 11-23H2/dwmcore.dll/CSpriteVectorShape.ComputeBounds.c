/*
 * XREFs of ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 * Callers:
 *     ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callees:
 *     ?EnsureStrokeStyleForBounds@CSpriteVectorShape@@AEAAJXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetWidenedBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MPEAUID2D1StrokeStyle1@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@CShapePtr@@QEBA_NXZ
 *     ?Release@CShapePtr@@QEAAXXZ
 */

void __fastcall CSpriteVectorShape::ComputeBounds(CSpriteVectorShape *this, __int64 a2, __int64 a3, int *a4)
{
  CGeometry *v5; // rcx
  bool v6; // al
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 *v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]

  *((_WORD *)this + 48) = 0;
  v5 = (CGeometry *)*((_QWORD *)this + 15);
  v9 = 0LL;
  v10 = 0;
  if ( v5 )
  {
    CGeometry::GetShapeData(v5, 0LL, (struct CShapePtr *)&v9, a4);
  }
  if ( !CShapePtr::IsEmpty((CShapePtr *)&v9) )
  {
    if ( *((_QWORD *)this + 14) && (int)CSpriteVectorShape::EnsureStrokeStyleForBounds(this) >= 0 )
    {
      *((_BYTE *)this + 97) = (int)CShapePtr::GetWidenedBounds(&v9, (__int64)this + 80, v8, *((_QWORD *)this + 16)) >= 0;
    }
    if ( *((_BYTE *)this + 97)
      || *((_QWORD *)this + 13)
      && (v6 = (int)CShapePtr::GetTightBounds((__int64 *)&v9, (__int64)this + 80, 0LL) >= 0,
          (*((_BYTE *)this + 97) = v6) != 0) )
    {
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)this + 20, 0.25, 0.25);
      *((_BYTE *)this + 97) = (int)CShapePtr::GetWidenedBounds(&v9, (__int64)this + 144, v7, 0LL) >= 0;
    }
  }
  CShapePtr::Release((CShapePtr *)&v9);
}
