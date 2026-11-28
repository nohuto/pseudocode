/*
 * XREFs of ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@AEAV12@@?$_Tree@V?$_Tset_traits@VStringPattern@Diagnostics@Microsoft@@U?$less@VStringPattern@Diagnostics@Microsoft@@@std@@V?$allocator@VStringPattern@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@00@Z @ 0x180273BBC
 * Callers:
 *     ?InsertPattern@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802749C8 (-InsertPattern@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180073138 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180073138.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800A6250 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$?0AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV01@AEAV01@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@22@Z @ 0x180273A7C (--$-0AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV01@AEAV01@@-$_Tree_temp_node@V-$.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180274660 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tset_traits<Microsoft::Diagnostics::StringPattern,std::less<Microsoft::Diagnostics::StringPattern>,std::allocator<Microsoft::Diagnostics::StringPattern>,0>>::_Emplace<std::wstring_view &,std::wstring_view &,std::wstring_view &>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 *v10; // r8
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+48h] [rbp-20h]

  std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(
    &v12,
    (__int64)a1,
    *a1,
    a3,
    a4,
    a5);
  v7 = v13;
  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v14 = v9;
  v15 = 0;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v14 = v9;
    if ( (unsigned __int8)std::operator<<wchar_t>((char *)(v9 + 32), (_QWORD *)(v7 + 32)) )
    {
      v15 = 0;
      v9 = v10[2];
    }
    else
    {
      v15 = 1;
      v8 = (__int64)v10;
      v9 = *v10;
    }
  }
  if ( *(_BYTE *)(v8 + 25) || (unsigned __int8)std::operator<<wchar_t>((char *)(v7 + 32), (_QWORD *)(v8 + 32)) )
  {
    if ( a1[1] == 0x1AF286BCA1AF286LL )
      std::_Throw_tree_length_error();
    v13 = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(&v12);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v14,
                      v7);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::Diagnostics::StringPattern,void *>>>(&v12);
  }
  return a2;
}
