/*
 * XREFs of ??_G?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x1800B517C
 * Callers:
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B4E44 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18011ABC0 (-_Tidy@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180231EE8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@st.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802321BC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsof.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18029CD34 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::`scalar deleting destructor'(__int64 a1)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = *(__int64 (__fastcall ****)())(a1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return a1;
}
