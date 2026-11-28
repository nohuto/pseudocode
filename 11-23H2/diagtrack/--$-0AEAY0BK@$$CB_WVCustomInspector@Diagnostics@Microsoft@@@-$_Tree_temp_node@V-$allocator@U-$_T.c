/*
 * XREFs of ??$?0AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@1@AEAY0BK@$$CB_W$$QEAVCustomInspector@Diagnostics@Microsoft@@@Z @ 0x180308E64
 * Callers:
 *     ??$_Emplace@AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAY0BK@$$CB_W$$QEAVCustomInspector@Diagnostics@Microsoft@@@Z @ 0x180308FF8 (--$_Emplace@AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@V-$ba.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@Z @ 0x180145564 (--0-$function@$$A6A_NV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x88uLL);
  a1[1] = v8;
  v9 = v8 + 4;
  std::wstring::wstring(v8 + 4, a4);
  v9[4] = &Microsoft::Diagnostics::CustomInspector::`vftable';
  std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>((__int64)(v9 + 5), a5 + 8);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
