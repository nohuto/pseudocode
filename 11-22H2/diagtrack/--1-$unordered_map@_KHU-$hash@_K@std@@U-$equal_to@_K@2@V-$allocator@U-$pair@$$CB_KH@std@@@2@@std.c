/*
 * XREFs of ??1?$unordered_map@_KHU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x1802C9AF8
 * Callers:
 *     _re2::Compiler::Compiler_::_1_::dtor$2 @ 0x18036959D (_re2--Compiler--Compiler_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_map<unsigned __int64,int>::~unordered_map<unsigned __int64,int>(__int64 a1)
{
  std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>(a1);
}
