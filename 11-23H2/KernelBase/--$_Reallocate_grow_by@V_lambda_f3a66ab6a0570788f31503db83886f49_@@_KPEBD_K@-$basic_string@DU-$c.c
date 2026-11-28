/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD2@Z @ 0x1800CFDCC
 * Callers:
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800DE6EC (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800CEA18 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800CEAA8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800DD6FC (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

_QWORD *__fastcall std::string::_Reallocate_grow_by<_lambda_f3a66ab6a0570788f31503db83886f49_,unsigned __int64,char const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        size_t Size)
{
  __int64 v6; // r15
  unsigned __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rbx
  char *v11; // rax
  char *v12; // r14
  char *v13; // rdi
  _QWORD *v14; // rbx

  v6 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v6 < a2 )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v8 = Src[3];
  v9 = v6 + a2;
  v10 = std::string::_Calculate_growth(Src, v6 + a2);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((ReservedForLocalUse *)(v10 + 1));
  v12 = v11;
  Src[2] = v9;
  Src[3] = v10;
  v13 = &v11[Size];
  if ( v8 < 0x10 )
  {
    memcpy_0(v11, "TestResult", Size);
    memcpy_0(v13, Src, v6 + 1);
  }
  else
  {
    v14 = (_QWORD *)*Src;
    memcpy_0(v11, "TestResult", Size);
    memcpy_0(v13, v14, v6 + 1);
    std::_Deallocate<16,0>(v14, v8 + 1);
  }
  *Src = v12;
  return Src;
}
