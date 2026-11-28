/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::SplitToSet_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::less_void____::_1_::dtor$0 @ 0x180355048
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1801114D4 (--1-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::String::SplitToSet_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::less_void____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(*(void ***)(a2 + 144));
  }
}
