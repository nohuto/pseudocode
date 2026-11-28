/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ @ 0x18008C200
 * Callers:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18008C2E0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x180494560 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@1@@Z @ 0x180493DF8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V-$Namesp.c)
 *     ??1?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@QEAA@XZ @ 0x1804943F4 (--1-$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycle.c)
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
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
    std::_Ref_count_base::_Decref(v4);
  v5 = *(__int64 **)(*((_QWORD *)this + 11) + 8LL);
  while ( !*((_BYTE *)v5 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>,void *>>>(
      (char *)this + 88,
      (char *)this + 88,
      v5[2]);
    v6 = v5;
    v5 = (__int64 *)*v5;
    std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>::~pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>(v6 + 4);
    std::_Deallocate<16,0>(v6, 96LL);
  }
  operator delete(*((void **)this + 11), 0x60uLL);
  if ( *((_BYTE *)this + 80) )
  {
    v7 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
}
