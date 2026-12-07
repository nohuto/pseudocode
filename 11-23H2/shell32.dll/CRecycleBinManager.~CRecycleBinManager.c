/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ
 * Callers:
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z
 *     ?Release@CRecycleBinManager@@UEAAKXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@1@@Z
 *     ??1?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  HSTRING v5; // rsi
  HSTRING *v6; // rbx
  std::_Ref_count_base *v7; // rcx

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (struct _DPA *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IRecycleBin>, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 6));
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<IRecycleBin,CTContainer_PolicyUnOwned<IRecycleBin>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 15) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  v5 = *(HSTRING *)(*((_QWORD *)this + 11) + 8LL);
  while ( !*((_BYTE *)v5 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>,void *>>>(
      (__int64)this + 88,
      (__int64)this + 88,
      *((char **)v5 + 2));
    v6 = (HSTRING *)v5;
    v5 = *(HSTRING *)v5;
    std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>::~pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>(v6 + 4);
    std::_Deallocate<16,0>(v6, 0x60uLL);
  }
  operator delete(*((void **)this + 11));
  if ( *((_BYTE *)this + 80) )
  {
    v7 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
  }
}
