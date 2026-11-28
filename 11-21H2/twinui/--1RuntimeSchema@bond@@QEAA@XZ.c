/*
 * XREFs of ??1RuntimeSchema@bond@@QEAA@XZ @ 0x18027F7BC
 * Callers:
 *     _bond::DeserializeContainer_std::vector_int_std::allocator_int____bond::value_int_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18027907B (_bond--DeserializeContainer_std--vector_int_std--allocator_int____bond--value_int_bond--CompactB.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802895A4 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

void __fastcall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  boost::detail::sp_counted_base *v1; // rcx

  v1 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3);
  if ( v1 )
    boost::detail::sp_counted_base::release(v1);
}
