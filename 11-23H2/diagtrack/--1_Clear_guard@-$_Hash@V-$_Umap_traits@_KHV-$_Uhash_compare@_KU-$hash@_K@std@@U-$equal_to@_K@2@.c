/*
 * XREFs of ??1_Clear_guard@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802C88AC
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802CAF88 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802CB270 (-clear@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Clear_guard::~_Clear_guard(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear();
  return result;
}
