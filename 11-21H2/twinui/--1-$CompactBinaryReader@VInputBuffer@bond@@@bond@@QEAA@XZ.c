/*
 * XREFs of ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x18027EEB4
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180278EE4 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond--C.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x18027DFBF (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x18027DFCB (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$6.c)
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_::_1_::dtor$0 @ 0x180286F03 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Reallocate_--.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802895A4 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::~CompactBinaryReader<bond::InputBuffer>(__int64 a1)
{
  boost::detail::sp_counted_base *v1; // rcx

  v1 = *(boost::detail::sp_counted_base **)(a1 + 8);
  if ( v1 )
    boost::detail::sp_counted_base::release(v1);
}
