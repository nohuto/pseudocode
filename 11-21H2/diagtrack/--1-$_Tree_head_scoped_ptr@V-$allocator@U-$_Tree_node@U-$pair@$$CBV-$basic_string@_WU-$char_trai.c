/*
 * XREFs of ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@2@@std@@QEAA@XZ @ 0x180168C68
 * Callers:
 *     _std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_std::less_void__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__unsigned_long_____::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_std::less_void__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__unsigned_long______::_1_::dtor$1 @ 0x180317DA2 (_std--map_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____unsigned.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      *(char ***)(a1 + 8),
      *(_QWORD *)a1);
}
