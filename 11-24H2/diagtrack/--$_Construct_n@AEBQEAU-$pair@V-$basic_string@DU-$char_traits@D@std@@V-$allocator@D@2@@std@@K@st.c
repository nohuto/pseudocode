/*
 * XREFs of ??$_Construct_n@AEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEBQEAU12@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@1@Z @ 0x1802F6C28
 * Callers:
 *     ??0?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1802F84C4 (--0-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800172B4 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3E28 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@1@QEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@AEAU31@@Z @ 0x1802F830C (--$construct@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@AEAU12.c)
 *     ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802F8C74 (--1-$_Tidy_guard@V-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_1802F8C74.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::pair<std::string,unsigned long>>::_Construct_n<std::pair<std::string,unsigned long> * const &,std::pair<std::string,unsigned long> * const &>(
        char **a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  char *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 i; // rdi
  char **v12; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector too long");
    v12 = (char **)a2;
    v8 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(
                   (__int64)a1,
                   (unsigned __int64 *)&v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = 5 * a2;
    a1[2] = &v8[40 * a2];
    v12 = a1;
    v10 = *a4;
    for ( i = *a3; i != v10; i += 40LL )
    {
      std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned long>>>::construct<std::pair<std::string,unsigned long>,std::pair<std::string,unsigned long> &>(
        v9,
        v8,
        i);
      v8 += 40;
    }
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v8, v8);
    a1[1] = v8;
    v12 = 0LL;
    std::_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>::~_Tidy_guard<std::vector<std::pair<std::string,unsigned long>>>(&v12);
  }
}
