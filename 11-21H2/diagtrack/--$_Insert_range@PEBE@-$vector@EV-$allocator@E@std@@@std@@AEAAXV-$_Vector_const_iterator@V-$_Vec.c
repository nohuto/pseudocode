/*
 * XREFs of ??$_Insert_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18020B1D0
 * Callers:
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18020B71C (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18014482C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180162CE0 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void *__fastcall std::vector<unsigned char>::_Insert_range<unsigned char const *>(
        _QWORD *a1,
        char *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  size_t v6; // rsi
  _QWORD *v7; // r15
  _BYTE *v8; // r13
  char *v9; // r14
  void *result; // rax
  signed __int64 v11; // rdi
  char *v12; // r15
  signed __int64 v13; // rax
  size_t v14; // r8
  const void *v15; // rdx
  char *v16; // rcx
  char *v17; // r13
  __int64 v19; // [rsp+78h] [rbp+10h]
  char *v20; // [rsp+88h] [rbp+20h]

  v6 = a4 - a3;
  v7 = a1 + 1;
  v8 = (_BYTE *)*a1;
  v9 = (char *)a1[1];
  result = (void *)(a1[2] - (_QWORD)v9);
  if ( a4 != a3 )
  {
    if ( v6 <= (unsigned __int64)result )
    {
      v17 = &v9[v6];
      if ( v6 >= v9 - a2 )
      {
        memmove_0(&a2[v6], a2, v9 - a2);
        *v7 = v17;
      }
      else
      {
        memmove_0(v9, &v9[-v6], v6);
        *v7 = v17;
        memmove_0(&a2[v6], a2, &v9[-v6] - a2);
      }
      return memmove_0(a2, a3, v6);
    }
    else
    {
      v11 = v9 - v8;
      if ( v6 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v19 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v11 + v6);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v19);
      v13 = a2 - v8;
      try
      {
        v20 = &v12[v13];
        memmove_0(&v12[v13], a3, v6);
        if ( v6 == 1 && a2 == v9 )
        {
          v14 = v9 - v8;
          v15 = v8;
          v16 = v12;
        }
        else
        {
          memmove_0(v12, v8, a2 - v8);
          v16 = &v20[v6];
          v14 = v9 - a2;
          v15 = a2;
        }
        memmove_0(v16, v15, v14);
        result = (void *)std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v12, v11 + v6, v19);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v12, v19);
        throw;
      }
    }
  }
  return result;
}
