/*
 * XREFs of ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18005F060
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180260ED7 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache__bo.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x18026161A (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6 @ 0x18026162C (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$6.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$1 @ 0x180268222 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$1.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::Write_::_1_::dtor$0 @ 0x1802685AF (_bond--OutputMemoryStream_std--allocator_char___--Write_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0 @ 0x1802686E6 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$2 @ 0x180268728 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$2.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$3 @ 0x18026873A (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char>::~shared_ptr<char>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
