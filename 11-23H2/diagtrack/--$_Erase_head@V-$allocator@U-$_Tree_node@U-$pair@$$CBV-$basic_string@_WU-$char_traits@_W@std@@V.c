/*
 * XREFs of ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800A75B8 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A7B18 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A8430 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011759C (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011EDD0 (--1ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@2@@std@@QEAA@XZ @ 0x18011F1E4 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trai.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180186060 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AE650 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303864 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x18001E4D8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        _QWORD *a1,
        __int64 a2)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    a1,
    a2,
    *(_QWORD *)(*a1 + 8LL));
  return std::_Deallocate<16,0>(*a1, 72LL);
}
