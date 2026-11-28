/*
 * XREFs of ??$_Insert_range@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@@1@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@1Uforward_iterator_tag@1@@Z @ 0x18028BB24
 * Callers:
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x18028C060 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800C0480 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800C0D14 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800C0FCC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800E88EC (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x18014B044 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18028BAF0 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@$0A@@-$pair@V.c)
 *     ??$_Uninitialized_copy@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEBU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18028BD90 (--$_Uninitialized_copy@PEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Insert_range<std::pair<std::string,unsigned __int64> const *>(
        char ***a1,
        char **a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // rdi
  char **v8; // r12
  char **v9; // rsi
  __int64 v10; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rcx
  size_t size_of; // rax
  _QWORD *v14; // r14
  _OWORD *v15; // r8
  char **v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rdi
  char **v19; // r15
  __int64 v20; // rdi
  char **v21; // [rsp+20h] [rbp-58h]
  char **v22; // [rsp+20h] [rbp-58h]
  char **v23; // [rsp+20h] [rbp-58h]
  unsigned __int64 v24; // [rsp+28h] [rbp-50h]
  char ***v25; // [rsp+80h] [rbp+8h]
  char **v27; // [rsp+88h] [rbp+10h]
  unsigned __int64 v29; // [rsp+98h] [rbp+20h]
  unsigned __int64 v30; // [rsp+98h] [rbp+20h]
  char **v31; // [rsp+98h] [rbp+20h]

  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a4 - a3) >> 3);
  v29 = v7;
  v25 = a1 + 1;
  v8 = *a1;
  v9 = a1[1];
  v10 = (char *)a1[2] - (char *)v9;
  result = (unsigned __int64)((unsigned __int128)(v10 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v7 )
  {
    if ( v7 <= v10 / 40 )
    {
      v17 = 8 * ((a4 - a3) >> 3);
      if ( v7 >= 0xCCCCCCCCCCCCCCCDuLL * (v9 - a2) )
      {
        try
        {
          v31 = &a2[(unsigned __int64)v17 / 8];
          a1[1] = (char **)std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
                             a2,
                             v9,
                             &a2[(unsigned __int64)v17 / 8]);
          std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(a2, v9);
          result = std::_Uninitialized_copy<std::pair<std::string,unsigned __int64> const *,std::allocator<std::pair<std::string,unsigned __int64>>>(
                     a3,
                     a4,
                     a2,
                     a1,
                     v9);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
            v31,
            *v25,
            a2);
          std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v31, *v25);
          *v25 = v23;
          throw;
        }
      }
      else
      {
        v18 = (__int64)&v9[v17 / 0xFFFFFFFFFFFFFFF8uLL];
        a1[1] = (char **)std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
                           &v9[v17 / 0xFFFFFFFFFFFFFFF8uLL],
                           v9,
                           v9);
        while ( (char **)v18 != a2 )
        {
          v18 -= 40LL;
          std::pair<std::string,unsigned __int64>::operator=<std::pair<std::string,unsigned __int64>,0>(v17 + v18, v18);
        }
        std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(a2, &a2[(unsigned __int64)v17 / 8]);
        try
        {
          result = std::_Uninitialized_copy<std::pair<std::string,unsigned __int64> const *,std::allocator<std::pair<std::string,unsigned __int64>>>(
                     a3,
                     a4,
                     a2,
                     a1,
                     v9);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
            &a2[5 * v29],
            &a2[10 * v29],
            a2);
          v19 = *v25;
          v20 = (__int64)&a2[10 * v29];
          if ( (char **)v20 != *v25 )
          {
            do
            {
              std::pair<std::string,unsigned __int64>::operator=<std::pair<std::string,unsigned __int64>,0>(
                (char *)&(&a2[(unsigned __int64)v17 / 8])[-10 * v29] - (char *)a2 + v20,
                v20);
              v20 += 40LL;
            }
            while ( (char **)v20 != v19 );
          }
          std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v22, *v25);
          *v25 = v22;
          throw;
        }
      }
    }
    else
    {
      v12 = 0xCCCCCCCCCCCCCCCDuLL * (v9 - v8);
      if ( v7 > 0x666666666666666LL - v12 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v24 = v12 - 0x3333333333333333LL * ((a4 - a3) >> 3);
      v30 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v24);
      size_of = std::_Get_size_of_n<40>(v30);
      v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      try
      {
        std::_Uninitialized_copy<std::pair<std::string,unsigned __int64> const *,std::allocator<std::pair<std::string,unsigned __int64>>>(
          a3,
          a4,
          &v14[a2 - v8],
          a1,
          &v14[a2 - v8]);
        v27 = v21;
        if ( v7 == 1 && a2 == v9 )
        {
          v15 = v14;
          v16 = v8;
        }
        else
        {
          std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
            v8,
            a2,
            v14);
          v27 = (char **)v14;
          v15 = &v14[5 * v7 + a2 - v8];
          v16 = a2;
        }
        std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
          v16,
          v9,
          v15);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(
          v27,
          (char **)&v14[5 * v7 + a2 - v8]);
        std::_Deallocate<16,0>((char *)v14, 40 * v30);
        throw;
      }
      return std::vector<std::pair<std::string,unsigned __int64>>::_Change_array((__int64)a1, (__int64)v14, v24, v30);
    }
  }
  return result;
}
