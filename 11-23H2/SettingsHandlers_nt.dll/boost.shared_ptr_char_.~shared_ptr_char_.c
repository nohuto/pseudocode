/*
 * XREFs of ??1?$shared_ptr@D@boost@@QEAA@XZ
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::OutputMemoryStream_std::allocator_char___::Write_::_1_::dtor$0
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$1
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$2
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$3
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ
 */

void __fastcall boost::shared_ptr<char>::~shared_ptr<char>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
}
