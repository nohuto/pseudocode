/*
 * XREFs of ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1802AD33C
 * Callers:
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@2@@?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@PEAU01@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@@Z @ 0x1802ABC8C (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerK.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802AEAC0 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18007421C (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1801450F0 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802ADA24 (--1-$_Tidy_guard@V-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::AsimovReportKey **__fastcall std::vector<std::pair<std::string,unsigned long>>::vector<std::pair<std::string,unsigned long>>(
        Microsoft::Diagnostics::AsimovReportKey **a1,
        const struct Microsoft::Diagnostics::AsimovReportKey **a2)
{
  const struct Microsoft::Diagnostics::AsimovReportKey *v3; // rbp
  const struct Microsoft::Diagnostics::AsimovReportKey *v4; // r14
  size_t size_of; // rax
  Microsoft::Diagnostics::AsimovReportKey *v6; // rdi
  Microsoft::Diagnostics::AsimovReportKey **v8; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    size_of = std::_Get_size_of_n<40>(0xCCCCCCCCCCCCCCCDuLL * ((v4 - v3) >> 3));
    v6 = (Microsoft::Diagnostics::AsimovReportKey *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = (Microsoft::Diagnostics::AsimovReportKey *)((char *)v6 + 8 * ((v4 - v3) >> 3));
    v8 = a1;
    do
    {
      Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(v6, v3);
      v6 = (Microsoft::Diagnostics::AsimovReportKey *)((char *)v6 + 40);
      v3 = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)v3 + 40);
    }
    while ( v3 != v4 );
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)v6, (char **)v6);
    a1[1] = v6;
    v8 = 0LL;
    std::_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>::~_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>(&v8);
  }
  return a1;
}
