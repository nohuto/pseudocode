/*
 * XREFs of ?Area@@YAMAEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?IsWellOrdered@@YA_NAEBUD2D_RECT_F@@@Z
 */

float __fastcall Area(const struct D2D_RECT_F *a1)
{
  float *v1; // rcx

  if ( IsWellOrdered(a1) )
  {
    return (float)(v1[3] - v1[1]) * (float)(v1[2] - *v1);
  }
  else
  {
    return 0.0;
  }
}
