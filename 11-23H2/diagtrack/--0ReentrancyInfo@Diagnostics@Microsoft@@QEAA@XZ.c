/*
 * XREFs of ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A64F0
 * Callers:
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001D5C8 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800A86A4 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180186060 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ADF88 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800A656C (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tr_ea_1800A656C.c)
 */

Microsoft::Diagnostics::ReentrancyInfo *__fastcall Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo(
        Microsoft::Diagnostics::ReentrancyInfo *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>();
  return this;
}
