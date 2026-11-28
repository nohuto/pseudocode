/*
 * XREFs of ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x18010751C
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$3 @ 0x18034CBAC (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$3.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0 @ 0x18034CC01 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--regex_traits_wc.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x18034CC51 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--re_ea_18034CC51.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<wchar_t>::~regex_traits<wchar_t>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
