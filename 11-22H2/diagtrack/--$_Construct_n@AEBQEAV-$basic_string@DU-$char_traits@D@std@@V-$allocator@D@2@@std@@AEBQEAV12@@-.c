/*
 * XREFs of ??$_Construct_n@AEBQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@1@Z @ 0x1801B83AC
 * Callers:
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801BAF3C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800A9A00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x180156984 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18016812C (--1-$_Tidy_guard@V-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allo.c)
 *     ?_Buy_raw@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z @ 0x180177780 (-_Buy_raw@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::string>::_Construct_n<std::string * const &,std::string * const &>(
        char **a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  char *v7; // rbx
  __int64 v8; // rbp
  __int64 i; // rdi
  char **v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<std::string>::_Buy_raw(a1, a2);
    v10 = a1;
    v7 = *a1;
    v8 = *a4;
    for ( i = *a3; i != v8; i += 32LL )
    {
      std::string::string(v7, i);
      v7 += 32;
    }
    std::_Destroy_range<std::allocator<std::string>>(v7, v7);
    a1[1] = v7;
    v10 = 0LL;
    std::_Tidy_guard<std::vector<std::string>>::~_Tidy_guard<std::vector<std::string>>((__int64 *)&v10);
  }
}
