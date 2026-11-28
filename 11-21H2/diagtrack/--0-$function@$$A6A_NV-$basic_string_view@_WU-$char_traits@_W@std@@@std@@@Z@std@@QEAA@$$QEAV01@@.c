/*
 * XREFs of ??0?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1802CD584
 * Callers:
 *     ??$?0AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@1@AEAY0BK@$$CB_W$$QEAVCustomInspector@Diagnostics@Microsoft@@@Z @ 0x1802CCF80 (--$-0AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@-$_Tree_temp_node@V-$allocator@U-$_T.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1802CE0E0 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(_QWORD *)(a2 + 56);
  if ( v3 )
  {
    if ( v3 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, a1);
      std::_Func_class<void,>::_Tidy(a2, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v3;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  return a1;
}
