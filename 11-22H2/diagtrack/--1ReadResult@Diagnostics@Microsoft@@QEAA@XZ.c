/*
 * XREFs of ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057B00
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180057100 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180057AE0 (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180305308 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$6 @ 0x180347E9E (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteTable::Read_::_1_::dtor$2 @ 0x18034A6C8 (_Microsoft--Diagnostics--SqliteTable--Read_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ReadResult::~ReadResult(Microsoft::Diagnostics::ReadResult *this)
{
  std::vector<unsigned char>::_Tidy((char *)this + 88);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    (_QWORD *)this + 9,
    (__int64)this + 72);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this + 5);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this + 1);
}
