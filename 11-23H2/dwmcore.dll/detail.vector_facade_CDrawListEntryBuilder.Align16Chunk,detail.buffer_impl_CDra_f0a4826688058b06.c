/*
 * XREFs of ?insert@?$vector_facade@UAlign16Chunk@CDrawListEntryBuilder@@V?$buffer_impl@UAlign16Chunk@CDrawListEntryBuilder@@$0HI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UAlign16Chunk@CDrawListEntryBuilder@@@2@V?$basic_iterator@$$CBUAlign16Chunk@CDrawListEntryBuilder@@@2@_KAEBUAlign16Chunk@CDrawListEntryBuilder@@@Z
 * Callers:
 *     ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ?reserve_region@?$vector_facade@UAlign16Chunk@CDrawListEntryBuilder@@V?$buffer_impl@UAlign16Chunk@CDrawListEntryBuilder@@$0HI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUAlign16Chunk@CDrawListEntryBuilder@@_K0@Z
 */

_QWORD *__fastcall detail::vector_facade<CDrawListEntryBuilder::Align16Chunk,detail::buffer_impl<CDrawListEntryBuilder::Align16Chunk,120,1,detail::liberal_expansion_policy>>::insert(
        const void **a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        _OWORD *a5)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  char *i; // rax
  _QWORD *result; // rax

  v6 = (__int64)(*a3 - (_QWORD)*a1) >> 4;
  v7 = a4;
  for ( i = detail::vector_facade<CDrawListEntryBuilder::Align16Chunk,detail::buffer_impl<CDrawListEntryBuilder::Align16Chunk,120,1,detail::liberal_expansion_policy>>::reserve_region(
              a1,
              v6,
              a4); v7; --v7 )
  {
    *(_OWORD *)i = *a5;
    i += 16;
  }
  result = a2;
  *a2 = (char *)*a1 + 16 * v6;
  return result;
}
