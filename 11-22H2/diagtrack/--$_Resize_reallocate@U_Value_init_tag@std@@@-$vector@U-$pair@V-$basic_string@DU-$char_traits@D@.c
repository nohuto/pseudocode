/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802EA588
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802E8F3C (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics@Micros_ea_1802E8F3C.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800BD3B8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800BD670 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@0@@Z @ 0x1802EAA88 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  size_t size_of; // rax
  char *v7; // rax
  char *v8; // r14
  char *v9; // r8
  char *v10; // rcx
  char *i; // rdx
  __int64 result; // rax
  char *v13; // [rsp+20h] [rbp-38h]
  char **v14; // [rsp+68h] [rbp+10h]
  char **v15; // [rsp+78h] [rbp+20h]

  v2 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v3 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v4 = v3 >> 1;
  v5 = 0x666666666666666LL;
  if ( v3 <= 0x666666666666666LL - (v3 >> 1) )
  {
    v5 = v4 + v3;
    if ( v4 + v3 < 7 )
      v5 = 7LL;
  }
  size_of = std::_Get_size_of_n<40>(v5);
  v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v8 = v7;
  v13 = v7;
  v15 = (char **)&v7[40 * v2];
  try
  {
    v14 = (char **)std::_Uninitialized_value_construct_n<std::allocator<std::pair<std::string,unsigned long>>>(
                     &v7[40 * v2],
                     7 - v2);
    v9 = a1[1];
    v10 = v8;
    for ( i = *a1; i != v9; i += 40 )
    {
      *(_QWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *(_OWORD *)v10 = *(_OWORD *)i;
      *((_OWORD *)v10 + 1) = *((_OWORD *)i + 1);
      *((_QWORD *)i + 2) = 0LL;
      *((_QWORD *)i + 3) = 15LL;
      *i = 0;
      *((_DWORD *)v10 + 8) = *((_DWORD *)i + 8);
      v10 += 40;
    }
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)v10, (char **)v10);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)*a1, (char **)a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v8;
    a1[1] = v8 + 280;
    result = 5 * v5;
    a1[2] = &v8[40 * v5];
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v15, v14);
    std::_Deallocate<16,0>(v13, 40 * v5);
    throw;
  }
  return result;
}
