/*
 * XREFs of ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x18016FF80
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1801721C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18011EF64 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x180176E5C (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180176F60 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

void __fastcall std::wstring::_Construct<2,unsigned short const *>(
        __int64 a1,
        _OWORD *a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 v7; // rbp
  void *v8; // rax

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error((const char *)a1, (__int64)a2, 0x7FFFFFFFFFFFFFFELL, a4);
  *(_QWORD *)(a1 + 24) = 7LL;
  if ( a3 > 7 )
  {
    v7 = std::wstring::_Calculate_growth(a3);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v7 + 1));
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = v7;
    memcpy_0(v8, a2, 2 * a3 + 2);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    *(_OWORD *)a1 = *a2;
  }
}
