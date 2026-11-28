/*
 * XREFs of ??$_Construct@$00PEAD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEAD_K@Z @ 0x180120FA4
 * Callers:
 *     ??$_UIntegral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z @ 0x180120F00 (--$_UIntegral_to_string@DI@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@I.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x18011EBD4 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18011EF64 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

void *__fastcall std::string::_Construct<1,char *>(__int64 a1, const void *a2, size_t a3, const char *a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  _BYTE *v9; // rax
  _BYTE *v10; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1, (__int64)a2, a3, a4);
  *(_QWORD *)(a1 + 24) = 15LL;
  if ( a3 > 0xF )
  {
    v8 = std::string::_Calculate_growth(a1, a3);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = v8;
    v10 = v9;
    result = memcpy_0(v9, a2, a3);
    v10[a3] = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    result = memcpy_0((void *)a1, a2, a3);
    *(_BYTE *)(a3 + a1) = 0;
  }
  return result;
}
