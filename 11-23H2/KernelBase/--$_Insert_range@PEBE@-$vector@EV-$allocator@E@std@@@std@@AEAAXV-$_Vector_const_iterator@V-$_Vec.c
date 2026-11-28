/*
 * XREFs of ??$_Insert_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x1800CF4F0
 * Callers:
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x1800D1F90 (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800CEA18 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x1800DD740 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x1800DD7D4 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

void __fastcall std::vector<unsigned char>::_Insert_range<unsigned char const *>(
        __int64 a1,
        char *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  _BYTE *v4; // rbp
  char *v5; // rdi
  size_t v9; // rsi
  __int64 v10; // r14
  char *v11; // r12
  size_t v12; // r8
  const void *v13; // rdx
  char *v14; // rcx
  size_t v15; // r14
  char *v16; // rdi
  char *v17; // [rsp+78h] [rbp+10h]
  ReservedForLocalUse *v18; // [rsp+80h] [rbp+18h]

  v4 = *(_BYTE **)a1;
  v5 = *(char **)(a1 + 8);
  v9 = a4 - a3;
  if ( a4 != a3 )
  {
    if ( v9 <= *(_QWORD *)(a1 + 16) - (_QWORD)v5 )
    {
      v15 = v5 - a2;
      if ( v9 >= v5 - a2 )
      {
        v16 = &a2[v9];
        memmove_0(&a2[v9], a2, v15);
        *(_QWORD *)(a1 + 8) = &v16[v15];
      }
      else
      {
        memmove_0(*(void **)(a1 + 8), &v5[-v9], a4 - a3);
        *(_QWORD *)(a1 + 8) = &v5[v9];
        memmove_0(&v5[-(v15 - v9)], a2, v15 - v9);
      }
      memmove_0(a2, a3, v9);
    }
    else
    {
      v10 = v5 - v4;
      if ( v9 > 0x7FFFFFFFFFFFFFFFLL - (v5 - v4) )
        std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
      v18 = (ReservedForLocalUse *)std::vector<unsigned char>::_Calculate_growth(a1, v10 + v9);
      v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v18);
      v17 = &v11[a2 - v4];
      memmove_0(v17, a3, v9);
      if ( v9 == 1 && a2 == v5 )
      {
        v12 = v5 - v4;
        v13 = v4;
        v14 = v11;
      }
      else
      {
        memmove_0(v11, v4, a2 - v4);
        v14 = &v17[v9];
        v12 = v5 - a2;
        v13 = a2;
      }
      memmove_0(v14, v13, v12);
      std::vector<unsigned char>::_Change_array(a1, v11, v10 + v9, v18);
    }
  }
}
