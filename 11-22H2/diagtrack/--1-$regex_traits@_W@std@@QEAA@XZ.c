/*
 * XREFs of ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x1801071AC
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$3 @ 0x18034E3D7 (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$3.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0 @ 0x18034E42C (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--regex_traits_wc.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x18034E47C (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--re_ea_18034E47C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<wchar_t>::~regex_traits<wchar_t>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
