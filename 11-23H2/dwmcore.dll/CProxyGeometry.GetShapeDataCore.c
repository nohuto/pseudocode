/*
 * XREFs of ?GetShapeDataCore@CProxyGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRectanglesShape@@QEAA@AEBUMilRectF@@@Z
 *     ??2CRectanglesShape@@SAPEAX_K@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 */

__int64 __fastcall CProxyGeometry::GetShapeDataCore(
        CProxyGeometry *this,
        const struct D2D_SIZE_F *a2,
        struct CShapePtr *a3,
        int *a4)
{
  CGeometry *v4; // rcx
  unsigned int v5; // ebx
  signed __int32 ShapeData; // eax
  __int64 v8; // rcx
  CRectanglesShape *v10; // rax
  __int64 v11; // rcx
  CRectanglesShape *v12; // rsi

  v4 = (CGeometry *)*((_QWORD *)this + 18);
  v5 = 0;
  if ( v4 )
  {
    ShapeData = CGeometry::GetShapeData(v4, a2, a3, a4);
    v5 = ShapeData;
    if ( ShapeData < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, ShapeData, 0x37u, 0LL);
    }
  }
  else
  {
    v10 = (CRectanglesShape *)CRectanglesShape::operator new(0LL);
    if ( v10
      && (v12 = CRectanglesShape::CRectanglesShape(
                  v10,
                  (const struct MilRectF *)&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite)) != 0LL )
    {
      CShapePtr::Release(a3);
      *(_QWORD *)a3 = v12;
      *((_BYTE *)a3 + 8) = 1;
    }
    else
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x8007000E, 0x3Fu, 0LL);
    }
  }
  return v5;
}
