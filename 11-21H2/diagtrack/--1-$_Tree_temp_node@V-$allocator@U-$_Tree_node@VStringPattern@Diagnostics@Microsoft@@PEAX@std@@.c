/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180274660
 * Callers:
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@AEAV12@@?$_Tree@V?$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@00@Z @ 0x180273BBC (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@AEAV12@@-$_Tree@V-$_Ts.c)
 *     _std::_Tree_std::_Tset_traits_Microsoft::Diagnostics::StringPattern_std::less_Microsoft::Diagnostics::StringPattern__std::allocator_Microsoft::Diagnostics::StringPattern__0___::_Emplace_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::dtor$0 @ 0x180328015 (_std--_Tree_std--_Tset_traits_Microsoft--Diagnostics--StringPattern_std--less_Microsoft--Diagnos.c)
 * Callees:
 *     ??1StringPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802747B0 (--1StringPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    Microsoft::Diagnostics::StringPattern::~StringPattern((Microsoft::Diagnostics::StringPattern *)(v2 + 32));
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(a1);
}
