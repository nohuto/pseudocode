/*
 * XREFs of ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801170EC
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::Write_::_1_::dtor$1 @ 0x180348AA4 (_Microsoft--Diagnostics--SqliteTable--Write_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18001E4A8 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(
        Microsoft::Diagnostics::AsimovConstantEventBuffer *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    (_QWORD *)this + 14,
    (__int64)this + 112);
  std::vector<unsigned char>::_Tidy((char *)this + 72);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this + 5);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)this + 1);
}
