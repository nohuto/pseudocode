/*
 * XREFs of ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18005B9C0
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180239D3C (_bond--Deserialize_wil--cloud_store_data_Windows--Data--LunarCalendar__bond--CompactBinaryReader.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$5 @ 0x18023A1C9 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$6 @ 0x18023A1DB (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$6.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x18023A29A (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6 @ 0x18023A2AC (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$6.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$19 @ 0x18023A2BE (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$19.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$1 @ 0x180240945 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$1.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::Write_::_1_::dtor$0 @ 0x180240CFF (_bond--OutputMemoryStream_std--allocator_char___--Write_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0 @ 0x180240DEF (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$2 @ 0x180240E31 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$2.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$3 @ 0x180240E43 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char>::~shared_ptr<char>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
