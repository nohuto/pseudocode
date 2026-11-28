/*
 * XREFs of ??$?9JU?$less@J@std@@V?$allocator@J@1@@std@@YA_NAEBV?$set@JU?$less@J@std@@V?$allocator@J@2@@0@0@Z @ 0x1802B10DC
 * Callers:
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1802BD248 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802BDDD4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18027AF9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18027AF9C.c)
 */

char __fastcall std::operator!=<long,std::less<long>,std::allocator<long>>(__int64 a1, __int64 a2)
{
  __int64 **v2; // r10
  __int64 *v3; // rdx
  __int64 *v4; // rax
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 8) != *(_QWORD *)(a2 + 8) )
    return 1;
  v2 = *(__int64 ***)a1;
  v3 = **(__int64 ***)a2;
  v4 = **(__int64 ***)a1;
  v6 = v4;
  v7 = v3;
  while ( v4 != (__int64 *)v2 )
  {
    if ( *((_DWORD *)v4 + 7) != *((_DWORD *)v3 + 7) )
      return 1;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v6);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v7);
    v4 = v6;
    v3 = v7;
  }
  return 0;
}
