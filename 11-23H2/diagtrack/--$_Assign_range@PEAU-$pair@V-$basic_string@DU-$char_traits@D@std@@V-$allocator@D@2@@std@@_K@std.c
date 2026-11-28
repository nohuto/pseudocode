/*
 * XREFs of ??$_Assign_range@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@0Uforward_iterator_tag@1@@Z @ 0x180222F50
 * Callers:
 *     ??$_Assign@AEBVETWForwarder@Diagnostics@Microsoft@@@?$_Optional_construct_base@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAAXAEBVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x180222EB0 (--$_Assign@AEBVETWForwarder@Diagnostics@Microsoft@@@-$_Optional_construct_base@VETWForwarder@Dia.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800C0FCC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?_Buy_raw@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAX_K@Z @ 0x1800C17AC (-_Buy_raw@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E88EC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00@Z @ 0x180223170 (--$_Copy_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@s.c)
 *     ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18022379C (--$_Uninitialized_copy@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 */

void __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Assign_range<std::pair<std::string,unsigned __int64> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rbp
  char **v10; // r10
  __int64 v11; // rbx
  char **v12; // rbx

  v3 = *a1;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a3 - a2) >> 3);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v6 <= v7 )
  {
    v12 = (char **)(v3 + 40 * v6);
    std::_Copy_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *>(
      a2,
      a3,
      *a1);
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v12, (char **)a1[1]);
    a1[1] = v12;
  }
  else
  {
    if ( v6 > 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - v3) >> 3) )
    {
      if ( v6 > 0x666666666666666LL )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v7 = 0LL;
      v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v6);
      if ( v10 )
      {
        std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v10, (char **)a1[1]);
        std::_Deallocate<16,0>((char *)*a1, 8 * ((__int64)(a1[2] - *a1) >> 3));
        *a1 = 0LL;
        a1[1] = 0LL;
        a1[2] = 0LL;
      }
      std::vector<std::pair<std::string,unsigned __int64>>::_Buy_raw(a1, v9);
    }
    v11 = a2 + 40 * v7;
    std::_Copy_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *>(
      a2,
      v11,
      *a1);
    a1[1] = std::_Uninitialized_copy<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
              v11,
              a3,
              a1[1],
              a1);
  }
}
