/*
 * XREFs of ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@$$QEAV012@@Z @ 0x180493820
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAVHString@Wrappers@WRL@Microsoft@@@1@V?$tuple@$$QEAV?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAVHString@Wrappers@WRL@Microsoft@@@1@$$QEAV?$tuple@$$QEAV?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@1@@Z @ 0x180493310 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAVHString@Wrappers@WRL@Microsoft@@@1@V-$tuple@$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v4; // rsi
  _QWORD *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rsi
  std::_Ref_count_base *v13; // rcx

  *((_BYTE *)a1 + 16) = 0;
  v4 = a1 + 3;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x60uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v4 = (__int64)v5;
  *(_OWORD *)(a1 + 5) = 0LL;
  a1[5] = 0LL;
  a1[6] = 0LL;
  v6 = a2 + 3;
  if ( v4 != a2 + 3 )
  {
    v7 = *v4;
    *v4 = *v6;
    *v6 = v7;
    v8 = v4[1];
    v4[1] = a2[4];
    a2[4] = v8;
  }
  v9 = *((_BYTE *)a1 + 16);
  if ( v9 == *((_BYTE *)a2 + 16) )
  {
    if ( v9 )
    {
      v10 = *a1;
      *a1 = *a2;
      *a2 = v10;
      v11 = a1[1];
      a1[1] = a2[1];
      a2[1] = v11;
    }
  }
  else
  {
    if ( v9 )
    {
      v12 = a1;
    }
    else
    {
      v12 = a2;
      a2 = a1;
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    *a2 = *v12;
    a2[1] = v12[1];
    *v12 = 0LL;
    v12[1] = 0LL;
    *((_BYTE *)a2 + 16) = 1;
    if ( *((_BYTE *)v12 + 16) )
    {
      v13 = (std::_Ref_count_base *)v12[1];
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      *((_BYTE *)v12 + 16) = 0;
    }
  }
  return a1;
}
