/*
 * XREFs of ??1StringPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802747B0
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@VStringPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@1@@Z @ 0x180273D3C (--$_Erase_tree@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180274660 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@VStringPattern@Diagnostics@Microsoft@@PEAX@std@@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x180166B70 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::StringPattern::~StringPattern(Microsoft::Diagnostics::StringPattern *this)
{
  std::vector<unsigned __int64>::_Tidy((__int64)this + 96);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StringPattern *)((char *)this + 64));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StringPattern *)((char *)this + 32));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
