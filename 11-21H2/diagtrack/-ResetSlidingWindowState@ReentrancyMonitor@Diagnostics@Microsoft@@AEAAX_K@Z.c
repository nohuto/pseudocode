/*
 * XREFs of ?ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180098A2C
 * Callers:
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C700 (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x180098474 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180098474.c)
 */

void __fastcall Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(
        Microsoft::Diagnostics::ReentrancyMonitor *this,
        __int64 a2)
{
  char *v3; // rdi
  char *v5; // rbp
  _QWORD *v6; // rbx

  v3 = (char *)this + 336;
  v5 = (char *)this + 416;
  while ( v3 != v5 )
  {
    v6 = *(_QWORD **)v3;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      (__int64)v3,
      (__int64)v3,
      *(__int64 **)(*(_QWORD *)v3 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    *((_QWORD *)v3 + 1) = 0LL;
    v3 += 16;
  }
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 11) = a2;
}
