/*
 * XREFs of ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 * Callers:
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 * Callees:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::ShapeDataFromGeometry(
        const struct D2D_SIZE_F *a1,
        struct CGeometry *this,
        struct CShapePtr *a3)
{
  unsigned __int32 v6; // esi
  int *v7; // r9
  signed __int32 ShapeData; // eax
  __int64 v9; // rcx
  signed __int32 v10; // ebp
  signed __int32 TightBounds; // eax
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  char v17; // [rsp+38h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF

  v18 = 0LL;
  CShapePtr::Release(a3);
  v6 = 0;
  v16 = 0LL;
  v17 = 0;
  ShapeData = CGeometry::GetShapeData(this, a1, (struct CShapePtr *)&v16, v7);
  v10 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, ShapeData, 0x95Cu, 0LL);
  }
  else
  {
    TightBounds = CShapePtr::GetTightBounds(&v16, (__int64)&v18, 0LL);
    v10 = TightBounds;
    if ( TightBounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, TightBounds, 0x95Du, 0LL);
    }
    else
    {
      v13 = v17;
      v14 = v16;
      CShapePtr::Release(a3);
      *(_QWORD *)a3 = v14;
      *((_BYTE *)a3 + 8) = v13;
      v16 = 0LL;
      v17 = 0;
    }
  }
  if ( v10 != -2003304438 )
  {
    v6 = v10;
  }
  CShapePtr::Release((CShapePtr *)&v16);
  return v6;
}
