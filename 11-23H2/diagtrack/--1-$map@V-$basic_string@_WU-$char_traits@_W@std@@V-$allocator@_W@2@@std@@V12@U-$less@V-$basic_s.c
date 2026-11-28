/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180167C20
 * Callers:
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager___::_1_::dtor$10 @ 0x180353056 (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileInfoActionDef--m_fileRule_ea_180353056.c)
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager___::_1_::dtor$11 @ 0x18035306C (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileInfoActionDef--m_fileRule_ea_18035306C.c)
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_fileRulesManager___::_1_::dtor$10 @ 0x1803530AA (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_fileRulesMan_ea_1803530AA.c)
 *     __dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_fileRulesManager___::_1_::dtor$11 @ 0x1803530C0 (__dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_fileRulesMan_ea_1803530C0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>(void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    a1,
    (__int64)a1);
}
