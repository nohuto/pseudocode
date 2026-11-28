/*
 * XREFs of ??0MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180263418
 * Callers:
 *     ??$emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180263128 (--$emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAUMiniSlotTrace.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180166B50 (--1-$_Tidy_guard@V-$vector@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1801906A8 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *__fastcall Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster::MiniSlotTraceCluster(
        Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *this,
        const struct Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *a2)
{
  char *v2; // r14
  _BYTE *v4; // r15
  _BYTE *v5; // rbp
  signed __int64 v6; // rbp
  char *v7; // rbx
  Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  v2 = (char *)this + 24;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = (_BYTE *)*((_QWORD *)a2 + 3);
  v5 = (_BYTE *)*((_QWORD *)a2 + 4);
  if ( v4 != v5 )
  {
    v6 = v5 - v4;
    std::vector<void *>::_Buy_raw((_QWORD *)this + 3, v6 >> 3);
    v7 = *(char **)v2;
    memmove_0(*(void **)v2, v4, v6);
    v9 = 0LL;
    *((_QWORD *)v2 + 1) = &v7[8 * (v6 >> 3)];
    std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>((__int64 *)&v9);
  }
  return this;
}
