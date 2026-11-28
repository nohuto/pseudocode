/*
 * XREFs of ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x180019E1C
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800197F0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x180019D58 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1800E5AE8 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18014482C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void *__fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  size_t v6; // rsi
  _QWORD *v7; // r15
  _BYTE *v8; // r13
  _BYTE *v9; // r14
  void *result; // rax
  char *v11; // r13
  signed __int64 v12; // rdi
  char *v13; // r15
  signed __int64 v14; // rax
  size_t v15; // r8
  const void *v16; // rdx
  char *v17; // rcx
  __int64 v19; // [rsp+78h] [rbp+10h]
  char *v20; // [rsp+88h] [rbp+20h]

  v6 = a4 - a3;
  v7 = (_QWORD *)(a1 + 8);
  v8 = *(_BYTE **)a1;
  v9 = *(_BYTE **)(a1 + 8);
  result = (void *)(*(_QWORD *)(a1 + 16) - (_QWORD)v9);
  if ( a4 != a3 )
  {
    if ( v6 > (unsigned __int64)result )
    {
      v12 = v9 - v8;
      if ( v6 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
      v19 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v12 + v6);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v19);
      v14 = a2 - v8;
      try
      {
        v20 = &v13[v14];
        memmove_0(&v13[v14], a3, v6);
        if ( v6 == 1 && a2 == v9 )
        {
          v15 = v9 - v8;
          v16 = v8;
          v17 = v13;
        }
        else
        {
          memmove_0(v13, v8, a2 - v8);
          v17 = &v20[v6];
          v15 = v9 - a2;
          v16 = a2;
        }
        memmove_0(v17, v16, v15);
        result = (void *)std::vector<enum gsl::byte>::_Change_array(a1, v13, v12 + v6, v19);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v13, v19);
        throw;
      }
    }
    else
    {
      v11 = &v9[v6];
      if ( v6 < v9 - a2 )
      {
        memmove_0(v9, &v9[-v6], v6);
        *v7 = v11;
        memmove_0(&a2[v6], a2, &v9[-v6] - a2);
        return memmove_0(a2, a3, v6);
      }
      else
      {
        memmove_0(&a2[v6], a2, v9 - a2);
        *v7 = v11;
        return memmove_0(a2, a3, v6);
      }
    }
  }
  return result;
}
