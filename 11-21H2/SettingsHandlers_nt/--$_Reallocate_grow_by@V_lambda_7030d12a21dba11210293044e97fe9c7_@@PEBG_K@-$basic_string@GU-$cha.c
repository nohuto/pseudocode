/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z @ 0x1800289EC
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004C250 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004C2DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180024618 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  const void *v5; // r14
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  size_t v14; // r8
  __int64 v15; // r14
  _QWORD *v16; // rsi
  char *v17; // r12
  size_t v18; // r15
  char *v19; // rbx
  __int64 v20; // rcx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v5 + a2;
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 > 0x7FFFFFFFFFFFFFFELL || (v20 = v9 >> 1, v9 > 0x7FFFFFFFFFFFFFFELL - (v9 >> 1)) )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v6 = v20 + v9;
    if ( v11 >= v20 + v9 )
      v6 = v11;
    v12 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v12);
  v14 = 2LL * (_QWORD)v5;
  v15 = (__int64)v5 + a5;
  Src[2] = v10;
  Src[3] = (const void *)v6;
  v16 = v13;
  v17 = (char *)v13 + v14;
  v18 = 2 * a5;
  if ( v9 < 8 )
  {
    memcpy_0(v13, Src, v14);
    memcpy_0(v17, a4, v18);
    *((_WORD *)v16 + v15) = 0;
  }
  else
  {
    v19 = (char *)*Src;
    memcpy_0(v13, *Src, v14);
    memcpy_0(v17, a4, v18);
    *((_WORD *)v16 + v15) = 0;
    std::_Deallocate<16,0>(v19, 2 * v9 + 2);
  }
  *Src = v16;
  return Src;
}
