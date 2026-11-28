/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18014F1C0
 * Callers:
 *     ?_Unchecked_erase@?$list@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1800C291C (-_Unchecked_erase@-$list@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18010A8D0 (-WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180198424 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsof.c)
 *     ??1?$list@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18019A6D8 (--1-$list@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B118 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253D8C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = *(__int64 (__fastcall ****)())(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate<16,0>((char *)a2, 0x20uLL);
}
