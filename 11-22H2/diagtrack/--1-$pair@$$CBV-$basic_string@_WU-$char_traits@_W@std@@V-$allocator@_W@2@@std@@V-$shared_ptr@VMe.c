/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x1801DC604
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1801DBE2C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801DBE2C.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DC590 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1801DC590.c)
 * Callees:
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801D5DFC (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>::~pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)this + 32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
