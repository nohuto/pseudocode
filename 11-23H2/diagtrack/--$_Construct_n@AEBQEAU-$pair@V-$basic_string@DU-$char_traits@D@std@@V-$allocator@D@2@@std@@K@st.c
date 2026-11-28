/*
 * XREFs of ??$_Construct_n@AEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEBQEAU12@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@1@Z @ 0x1802E836C
 * Callers:
 *     ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1802E9A30 (--0-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800AA360 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800C0FCC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802246DC (--1-$_Tidy_guard@V-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::pair<std::string,unsigned long>>::_Construct_n<std::pair<std::string,unsigned long> * const &,std::pair<std::string,unsigned long> * const &>(
        Microsoft::Diagnostics::AsimovReportKey **a1,
        unsigned __int64 a2,
        const struct Microsoft::Diagnostics::AsimovReportKey **a3,
        const struct Microsoft::Diagnostics::AsimovReportKey **a4)
{
  size_t size_of; // rax
  Microsoft::Diagnostics::AsimovReportKey *v9; // rbx
  const struct Microsoft::Diagnostics::AsimovReportKey *v10; // rbp
  const struct Microsoft::Diagnostics::AsimovReportKey *i; // rdi
  Microsoft::Diagnostics::AsimovReportKey **v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector too long");
    size_of = std::_Get_size_of_n<40>(a2);
    v9 = (Microsoft::Diagnostics::AsimovReportKey *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = (Microsoft::Diagnostics::AsimovReportKey *)((char *)v9 + 40 * a2);
    v12 = a1;
    v10 = *a4;
    for ( i = *a3; i != v10; i = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)i + 40) )
    {
      Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(v9, i);
      v9 = (Microsoft::Diagnostics::AsimovReportKey *)((char *)v9 + 40);
    }
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>((char **)v9, (char **)v9);
    a1[1] = v9;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>::~_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>((__int64 *)&v12);
  }
}
