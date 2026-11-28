/*
 * XREFs of ??0?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAA@QEAVJSONOutputArchive@1@@Z @ 0x18006C6A8
 * Callers:
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z @ 0x18006C530 (--0JSONOutputArchive@cereal@@QEAA@AEAV-$basic_ostream@DU-$char_traits@D@std@@@std@@AEBVOptions@0.c)
 * Callees:
 *     ??0?$unordered_set@Ubase_class_id@detail@traits@cereal@@Ubase_class_id_hash@234@U?$equal_to@Ubase_class_id@detail@traits@cereal@@@std@@V?$allocator@Ubase_class_id@detail@traits@cereal@@@7@@std@@QEAA@XZ @ 0x18006C7F0 (--0-$unordered_set@Ubase_class_id@detail@traits@cereal@@Ubase_class_id_hash@234@U-$equal_to@Ubas.c)
 *     ??0?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@1@AEBV?$allocator@_K@1@@Z @ 0x18006C820 (--0-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$alloc.c)
 *     ??0?$_Hash@V?$_Umap_traits@PEBDIV?$_Uhash_compare@PEBDU?$hash@PEBD@std@@U?$equal_to@PEBD@2@@std@@V?$allocator@U?$pair@QEBDI@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEBDU?$hash@PEBD@std@@U?$equal_to@PEBD@2@@1@AEBV?$allocator@U?$pair@QEBDI@std@@@1@@Z @ 0x18006C894 (--0-$_Hash@V-$_Umap_traits@PEBDIV-$_Uhash_compare@PEBDU-$hash@PEBD@std@@U-$equal_to@PEBD@2@@std@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::OutputArchive<cereal::JSONOutputArchive,0>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rbp
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  unsigned __int64 v9; // rcx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  v10[2] = a1;
  *(_QWORD *)a1 = &cereal::OutputArchive<cereal::JSONOutputArchive,0>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = a2;
  std::unordered_set<cereal::traits::detail::base_class_id,cereal::traits::detail::base_class_id_hash,std::equal_to<cereal::traits::detail::base_class_id>,std::allocator<cereal::traits::detail::base_class_id>>::unordered_set<cereal::traits::detail::base_class_id,cereal::traits::detail::base_class_id_hash,std::equal_to<cereal::traits::detail::base_class_id>,std::allocator<cereal::traits::detail::base_class_id>>(a1 + 40);
  v10[0] = a1 + 104;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  v3 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v3 = v3;
  v3[1] = v3;
  *(_QWORD *)(a1 + 112) = v3;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_QWORD *)(a1 + 160) = 8LL;
  *(_DWORD *)(a1 + 104) = 1065353216;
  v4 = v3;
  v5 = *(__int64 *)(a1 + 136) >> 3;
  if ( v5 >= 0x10 )
  {
    v9 = (unsigned __int64)(*(_QWORD *)(a1 + 136) + 7LL) >> 3;
    if ( v9 )
      memset64(0LL, (unsigned __int64)v3, v9);
  }
  else
  {
    v6 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x80uLL);
    if ( v5 )
      std::_Deallocate<16,0>(*(_QWORD *)(a1 + 128), 8 * v5);
    *(_QWORD *)(a1 + 128) = v6;
    v7 = v6 + 16;
    *(_QWORD *)(a1 + 136) = v6 + 16;
    *(_QWORD *)(a1 + 144) = v6 + 16;
    while ( v6 != v7 )
      *v6++ = v4;
  }
  *(_DWORD *)(a1 + 168) = 1;
  HIDWORD(v10[0]) = (unsigned __int64)(a1 + 176) >> 32;
  LODWORD(v10[0]) = 0;
  std::_Hash<std::_Umap_traits<char const *,unsigned int,std::_Uhash_compare<char const *,std::hash<char const *>,std::equal_to<char const *>>,std::allocator<std::pair<char const * const,unsigned int>>,0>>::_Hash<std::_Umap_traits<char const *,unsigned int,std::_Uhash_compare<char const *,std::hash<char const *>,std::equal_to<char const *>>,std::allocator<std::pair<char const * const,unsigned int>>,0>>(
    a1 + 176,
    v10);
  *(_DWORD *)(a1 + 240) = 1;
  HIDWORD(v10[0]) = (unsigned __int64)(a1 + 248) >> 32;
  LODWORD(v10[0]) = 0;
  std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(
    a1 + 248,
    v10);
  return a1;
}
