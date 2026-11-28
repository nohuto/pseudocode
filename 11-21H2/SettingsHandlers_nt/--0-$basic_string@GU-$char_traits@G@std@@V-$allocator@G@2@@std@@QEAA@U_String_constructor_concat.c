/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z @ 0x18002A5FC
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x180025BE8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025BE8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180025C50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025C50.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::wstring(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5,
        void *Src,
        __int64 a7)
{
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // rcx
  _QWORD *result; // rax

  a1[2] = 0LL;
  a1[3] = 0LL;
  v9 = a1;
  v10 = 7LL;
  v11 = a5 + a7;
  if ( (unsigned __int64)(a5 + a7) > 7 )
  {
    v10 = 0x7FFFFFFFFFFFFFFELL;
    if ( (v11 | 7uLL) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v10 = v11 | 7;
      if ( (v11 | 7uLL) < 0xA )
        v10 = 10LL;
      v12 = v10 + 1;
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_array_new_length();
    }
    else
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v12);
    *a1 = v9;
  }
  a1[3] = v10;
  a1[2] = v11;
  memcpy_0(v9, a4, 2 * a5);
  memcpy_0((char *)v9 + 2 * a5, Src, 2 * a7);
  result = a1;
  *((_WORD *)v9 + v11) = 0;
  return result;
}
