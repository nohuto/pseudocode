/*
 * XREFs of ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 * Callers:
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 */

char __fastcall CCpuClip::IsAxisAlignedRectangle(CShape **this)
{
  char v2; // bl
  CShape **v3; // rcx

  v2 = 0;
  v3 = this + 10;
  if ( *v3 )
  {
    return CShapePtr::IsAxisAlignedRectangle(v3);
  }
  if ( !*this || CShape::IsAxisAlignedRectangle(*this) )
  {
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(this + 1)) )
    {
      return 1;
    }
  }
  return v2;
}
