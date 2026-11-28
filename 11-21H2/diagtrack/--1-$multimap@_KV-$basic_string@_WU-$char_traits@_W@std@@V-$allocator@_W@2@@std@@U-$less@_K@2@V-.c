/*
 * XREFs of ??1?$multimap@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180178E50
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles_::_1_::dtor$0 @ 0x18030B73A (_Microsoft--Diagnostics--ETWConsumer--ProcessEtlLogFiles_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::multimap<unsigned __int64,std::wstring>::~multimap<unsigned __int64,std::wstring>(_QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>(a1);
}
