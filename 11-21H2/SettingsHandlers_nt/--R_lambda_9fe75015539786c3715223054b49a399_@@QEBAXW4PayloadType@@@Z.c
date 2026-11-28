/*
 * XREFs of ??R_lambda_9fe75015539786c3715223054b49a399_@@QEBAXW4PayloadType@@@Z @ 0x1800CDFA0
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800C8E40 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004AC6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004BB6C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C93AC (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800CC9F0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800CD2E0 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguag.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_9fe75015539786c3715223054b49a399_::operator()(__int64 a1, int a2)
{
  const struct CbsLanguageFeature *v4; // rsi
  const struct CbsLanguageFeature *i; // rbx
  __int64 *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 inserted; // rbx
  _QWORD *v10; // rbx
  CbsLanguageFeature **v11; // rbx
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h]
  CbsLanguageFeature *v14[2]; // [rsp+48h] [rbp-28h] BYREF
  CbsLanguageFeature *v15; // [rsp+58h] [rbp-18h]

  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  v4 = **(const struct CbsLanguageFeature ***)(a1 + 8);
  for ( i = **(const struct CbsLanguageFeature ***)a1; i != v4; i = (const struct CbsLanguageFeature *)((char *)i + 192) )
  {
    if ( *((_DWORD *)i + 46) == a2 )
    {
      if ( v14[1] == v15 )
      {
        std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
          (__int64 *)v14,
          (char *)v14[1],
          i);
      }
      else
      {
        CbsLanguageFeature::CbsLanguageFeature(v14[1], i);
        v14[1] = (CbsLanguageFeature *)((char *)v14[1] + 192);
      }
    }
  }
  v6 = *(__int64 **)(a1 + 16);
  v7 = *v6;
  v8 = *(_QWORD *)(*v6 + 8);
  *(_QWORD *)&v13 = v8;
  DWORD2(v13) = 0;
  inserted = v7;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    *(_QWORD *)&v13 = v8;
    if ( *(_DWORD *)(v8 + 32) >= a2 )
    {
      DWORD2(v13) = 1;
      inserted = v8;
      v8 = *(_QWORD *)v8;
    }
    else
    {
      DWORD2(v13) = 0;
      v8 = *(_QWORD *)(v8 + 16);
    }
  }
  if ( *(_BYTE *)(inserted + 25) || a2 < *(_DWORD *)(inserted + 32) )
  {
    if ( v6[1] == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    *(_QWORD *)&v12 = v6;
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    *((_DWORD *)v10 + 8) = a2;
    v10[5] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    *v10 = v7;
    v10[1] = v7;
    v10[2] = v7;
    *((_WORD *)v10 + 12) = 0;
    *((_QWORD *)&v12 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>((__int64)&v12);
    v12 = v13;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                 v6,
                 (__int64)&v12,
                 (__int64)v10);
  }
  v11 = (CbsLanguageFeature **)(inserted + 40);
  if ( v11 != v14 )
  {
    if ( *v11 )
    {
      std::_Destroy_range<std::allocator<CbsLanguageFeature>>(*v11, v11[1]);
      std::_Deallocate<16,0>((char *)*v11, (v11[2] - *v11) >> 6 << 6);
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
    }
    *v11 = v14[0];
    v11[1] = v14[1];
    v11[2] = v15;
    *(_OWORD *)v14 = 0LL;
    v15 = 0LL;
  }
  if ( v14[0] )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>((_QWORD *)v14[0], (_QWORD *)v14[1]);
    std::_Deallocate<16,0>((char *)v14[0], (v15 - v14[0]) >> 6 << 6);
  }
}
