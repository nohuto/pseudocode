/*
 * XREFs of ??1?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@QEAA@XZ @ 0x180493AE0
 * Callers:
 *     _CRecycleBinManager::CRecycleBinManager_::_1_::dtor$2 @ 0x180186129 (_CRecycleBinManager--CRecycleBinManager_--_1_--dtor$2.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short____::_1_::dtor$0 @ 0x18049392D (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheData__nt_path_.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short____::_1_::dtor$0_0 @ 0x1804939A6 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1804939A6.c)
 *     _CRecycleBinManager::_GetCachedRecentQueryDetails_::_1_::dtor$1 @ 0x180495257 (_CRecycleBinManager--_GetCachedRecentQueryDetails_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::optional<std::shared_ptr<CRecycleBinManager::CacheData>>::~optional<std::shared_ptr<CRecycleBinManager::CacheData>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(std::_Ref_count_base **)(a1 + 8);
    if ( v1 )
      std::_Ref_count_base::_Decref(v1);
  }
}
