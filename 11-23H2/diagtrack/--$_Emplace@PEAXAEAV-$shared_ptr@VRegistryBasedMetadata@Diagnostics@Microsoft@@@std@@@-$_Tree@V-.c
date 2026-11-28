/*
 * XREFs of ??$_Emplace@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1801DAC10
 * Callers:
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1801DB68C (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F740 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800DD118 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@.c)
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1800FA74C (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@QEAXV-$shared_ptr@VRegistryBasedMe.c)
 *     ??$_Find_lower_bound@PEAX@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEBQEAX@Z @ 0x180116F64 (--$_Find_lower_bound@PEAX@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagn.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18011F64C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@Diagno.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Emplace<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata> &>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        _QWORD *a4)
{
  __int64 lower; // rax
  __int128 v9; // xmm6
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+28h] [rbp-58h]
  __int128 v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  char v19[32]; // [rsp+50h] [rbp-30h] BYREF

  lower = std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Find_lower_bound<void *>(
            a1,
            (__int64)v19,
            a3);
  v9 = *(_OWORD *)lower;
  v18 = *(_QWORD *)(lower + 16);
  if ( *(_BYTE *)(v18 + 25) || *a3 < *(_QWORD *)(v18 + 32) )
  {
    std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Check_grow_by_1((__int64)a1);
    v10 = *a1;
    std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *>>>(
      &v15,
      (__int64)a1);
    v11 = v16;
    *(_QWORD *)(v16 + 32) = *a3;
    *(_QWORD *)(v11 + 40) = 0LL;
    *(_QWORD *)(v11 + 48) = 0LL;
    v12 = a4[1];
    if ( v12 )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    *(_QWORD *)(v11 + 40) = *a4;
    *(_QWORD *)(v11 + 48) = a4[1];
    *(_QWORD *)v16 = v10;
    *(_QWORD *)(v16 + 8) = v10;
    *(_QWORD *)(v16 + 16) = v10;
    *(_BYTE *)(v16 + 24) = 0;
    *(_BYTE *)(v16 + 25) = 0;
    v13 = v16;
    v16 = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>((__int64)&v15);
    v17 = v9;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
                      a1,
                      (__int64)&v17,
                      v13);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v18;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
