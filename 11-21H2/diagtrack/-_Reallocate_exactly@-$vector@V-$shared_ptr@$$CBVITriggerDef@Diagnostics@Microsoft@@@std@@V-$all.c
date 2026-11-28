/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1802225A4
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18012E5F4 (-allocate@-$allocator@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV.c)
 *     ?_Umove_if_noexcept@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@2@00@Z @ 0x18012E624 (-_Umove_if_noexcept@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allo.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r10

  v4 = (a1[1] - *a1) >> 4;
  v5 = (char *)std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::allocate((__int64)a1, a2);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Umove_if_noexcept(v6, *a1, a1[1], v5);
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
    (__int64)a1,
    v7,
    v4,
    a2);
}
