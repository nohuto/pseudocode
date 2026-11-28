/*
 * XREFs of ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18001C920
 * Callers:
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18001C274 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 * Callees:
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x18001B4B8 (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microso.c)
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x18001CAA8 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x1802584A0 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::emplace<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        void *a4)
{
  __int64 *v8; // r15
  _QWORD *v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // r8
  __int64 v20; // rax

  if ( a1[2] == 0x666666666666666LL )
    std::_Xlength_error("unordered_map/set too long");
  v8 = a1 + 1;
  v9 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(40LL);
  v9[2] = *a3;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v9 + 3,
    a4);
  v11 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
          v10,
          v9 + 2);
  v12 = a1[2] + 1LL;
  if ( v12 < 0 )
    v13 = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
        + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
  else
    v13 = (float)(int)v12;
  v14 = a1[7];
  if ( v14 < 0 )
  {
    v20 = a1[7] & 1LL | ((unsigned __int64)v14 >> 1);
    v15 = (float)(int)v20 + (float)(int)v20;
  }
  else
  {
    v15 = (float)(int)v14;
  }
  if ( (float)(v13 / v15) > *(float *)a1 )
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Rehash_for_1(a1);
  v16 = a1[3];
  v17 = *(__int64 **)(v16 + 16 * (v11 & a1[6]) + 8);
  v18 = *v8;
  if ( v17 != (__int64 *)*v8 )
  {
    while ( 1 )
    {
      if ( v9[2] == v17[2] )
      {
        v18 = *v17;
        goto LABEL_12;
      }
      if ( v17 == *(__int64 **)(v16 + 16 * (v11 & a1[6])) )
        break;
      v17 = (__int64 *)v17[1];
    }
    v18 = (__int64)v17;
  }
LABEL_12:
  *a2 = std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert_new_node_before(
          a1,
          v11,
          v18,
          v9);
  return a2;
}
