/*
 * XREFs of ??1?$unordered_map@IV?$shared_ptr@X@std@@U?$hash@I@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@X@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B1120
 * Callers:
 *     _cereal::InputArchive_cereal::JSONInputArchive_0_::InputArchive_cereal::JSONInputArchive_0__::_1_::dtor$2 @ 0x18026646B (_cereal--InputArchive_cereal--JSONInputArchive_0_--InputArchive_cereal--JSONInputArchive_0__--_1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_map<unsigned int,std::shared_ptr<void>>::~unordered_map<unsigned int,std::shared_ptr<void>>(
        __int64 a1)
{
  std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<void>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<void>>>,0>>::~_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<void>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<void>>>,0>>(a1);
}
