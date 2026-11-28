/*
 * XREFs of ??0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@5@@Z @ 0x1802B5BA0
 * Callers:
 *     ??$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@V?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@6@$0A@@std@@YA?AV?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@0@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@0@@Z @ 0x180108A54 (--$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$map@U-$pa.c)
 * Callees:
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x180055EE4 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1802C0FB8 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits_ea_1802C0FB8.c)
 *     ?_Reallocate_exactly@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_K@Z @ 0x1802C1438 (-_Reallocate_exactly@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 *v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rdx

  *(_WORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::`vftable';
  v6 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CustomInspector,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>>,0>>::_Alloc_sentinel_and_proxy(a1 + 16);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
    v6,
    a2);
  v7 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 32) = *a3;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 != *(_QWORD *)(a1 + 48) )
  {
    if ( *v7 == v8 )
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v7);
    else
      std::vector<std::pair<unsigned long,unsigned long>>::_Reallocate_exactly(v7, (v8 - *v7) >> 3);
  }
  return a1;
}
