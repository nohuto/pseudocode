/*
 * XREFs of ??$insert@V?$span_iterator@$$CBJ@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@$$CBJ@details@gsl@@0@Z @ 0x1802F1D00
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802FC858 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802EFF24 (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 */

unsigned __int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::insert<gsl::details::span_iterator<long const>>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 result; // rax
  _DWORD *v6; // rbx
  __int64 i; // rsi

  if ( *(_OWORD *)a2 != *(_OWORD *)a3 || (result = *(_QWORD *)(a3 + 16), a2[2] > result) )
  {
    _o_terminate(*a2, a2);
    __debugbreak();
    JUMPOUT(0x1802F1DAELL);
  }
  v6 = (_DWORD *)a2[2];
  for ( i = *a1; v6 != *(_DWORD **)(a3 + 16); ++v6 )
    result = std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Emplace_hint<long const &>(
               a1,
               i,
               v6);
  return result;
}
