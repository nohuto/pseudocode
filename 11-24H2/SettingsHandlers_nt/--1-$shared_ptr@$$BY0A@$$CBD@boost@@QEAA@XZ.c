/*
 * XREFs of ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x1800A4294
 * Callers:
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$0 @ 0x1802B8D01 (_bond--blob--blob_char_const__std--shared_ptr__--_1_--dtor$0.c)
 *     _bond::Deserialize_bond::BuiltInProtocols_bond::CompactBinaryReader_bond::InputBuffer__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0 @ 0x1802B8F31 (_bond--Deserialize_bond--BuiltInProtocols_bond--CompactBinaryReader_bond--InputBuffer__wil--clou.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x1802B9615 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6 @ 0x1802B9627 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$6.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$2 @ 0x1802BDE7F (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$2.c)
 *     _bond::blob::blob_::_1_::dtor$0 @ 0x1802BDF5E (_bond--blob--blob_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0 @ 0x1802BE1A4 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$3 @ 0x1802BE1E6 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
