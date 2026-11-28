/*
 * XREFs of ??1?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180168620
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor$0 @ 0x1803574E0 (_Microsoft--Diagnostics--AsimovUploadWorkItem--CreateLineNumberToBlameReasonMap_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents_::_1_::dtor$1 @ 0x180357579 (_Microsoft--Diagnostics--AsimovUploadWorkItem--LogRejectedEvents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<unsigned long,std::string>::~map<unsigned long,std::string>(char **a1)
{
  std::_Tree<std::_Tmap_traits<int,std::string,std::less<int>,std::allocator<std::pair<int const,std::string>>,0>>::~_Tree<std::_Tmap_traits<int,std::string,std::less<int>,std::allocator<std::pair<int const,std::string>>,0>>(a1);
}
