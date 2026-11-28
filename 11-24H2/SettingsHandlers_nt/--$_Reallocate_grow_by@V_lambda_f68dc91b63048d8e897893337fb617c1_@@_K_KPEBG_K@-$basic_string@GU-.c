/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x180073B28
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1800914E4 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x180037250 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18003A520 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B934 (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z @ 0x1800782B0 (--R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  unsigned __int64 v10; // r12
  __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  size_t size_of; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbp
  void *v17; // rbx

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
    std::_Xlen_string();
  v10 = a1[3];
  v11 = v7 + a2;
  v12 = std::wstring::_Calculate_growth((__int64)a1, v7 + a2);
  size_of = std::_Get_size_of_n<2>(v12 + 1);
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = v11;
  v16 = v14;
  a1[3] = v12;
  if ( v10 <= 7 )
  {
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(v15, v14, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v17 = (void *)*a1;
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(v15, v14, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v17, 2 * v10 + 2);
  }
  *a1 = v16;
  return a1;
}
