/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x180277EE0
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18012F120 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$le.c)
 *     ??$emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180277D08 (--$emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAUMiniSlotTrace.c)
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x18029E1D0 (--$_Emplace_hint@AEAU-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@std@@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1801438C4 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z @ 0x180183BD8 (-_Buy_nonzero@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void **__fastcall std::vector<unsigned __int64>::vector<unsigned __int64>(void **a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  signed __int64 v5; // rbx
  char *v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3;
  if ( v4 )
  {
    std::vector<unsigned __int64>::_Buy_nonzero(a1, v4);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = (char *)*a1;
    memmove_0(*a1, *(const void **)a2, v5);
    v8 = 0LL;
    a1[1] = &v6[8 * (v5 >> 3)];
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>(&v8);
  }
  return a1;
}
