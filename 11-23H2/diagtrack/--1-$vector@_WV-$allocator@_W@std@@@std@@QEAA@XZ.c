/*
 * XREFs of ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x180167F08
 * Callers:
 *     _std::_Regex_traits_wchar_t_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_wchar_t________::_1_::dtor$1 @ 0x180352F71 (_std--_Regex_traits_wchar_t_--transform_primary_std--_String_iterator_std--_String_val_std--_Sim.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$3 @ 0x180358E2D (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x18036D0B9 (_Microsoft--Diagnostics--Utils--String--AddEnvironmentVariableToBlock_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$5 @ 0x18036D10D (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<wchar_t>::~vector<wchar_t>(__int64 a1)
{
  std::vector<wchar_t>::_Tidy(a1);
}
