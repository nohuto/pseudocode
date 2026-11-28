/*
 * XREFs of ?deallocate@?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K@Z @ 0x1800E24B4
 * Callers:
 *     _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Emplace_reallocate_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__const___::_1_::catch$0 @ 0x180368A5E (_std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--all_ea_180368A5E.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<std::wstring,unsigned long>>::deallocate(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = 40 * a3;
  if ( (unsigned __int64)(40 * a3) >= 0x1000 )
  {
    v5 = *(a2 - 1);
    v4 += 39LL;
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      __debugbreak();
      JUMPOUT(0x1800E24FFLL);
    }
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2, v4);
}
