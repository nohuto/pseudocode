/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800CAFAC
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800D4190 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180024618 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const void *v4; // r14
  __int64 v5; // rdi
  unsigned __int64 v8; // r15
  char *v9; // r12
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  size_t v13; // r8
  _QWORD *v14; // rsi
  _WORD *v15; // rdi
  char *v16; // r12
  __int64 j; // rcx
  __int64 v18; // rcx
  __int64 i; // rcx

  v4 = Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v4 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v4 + a2;
  v10 = ((unsigned __int64)v4 + a2) | 7;
  if ( v10 > 0x7FFFFFFFFFFFFFFELL || (v18 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v5 = v18 + v8;
    if ( v10 >= v18 + v8 )
      v5 = v10;
    v11 = v5 + 1;
    if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v11);
  Src[3] = (const void *)v5;
  v13 = 2LL * (_QWORD)v4;
  Src[2] = v9;
  v14 = v12;
  v15 = (_WORD *)v12 + (_QWORD)v4;
  if ( v8 < 8 )
  {
    memcpy_0(v12, Src, v13);
    if ( a4 )
    {
      for ( i = a4; i; --i )
        *v15++ = 0;
    }
    *((_WORD *)v14 + (_QWORD)v4 + a4) = 0;
  }
  else
  {
    v16 = (char *)*Src;
    memcpy_0(v12, *Src, v13);
    if ( a4 )
    {
      for ( j = a4; j; --j )
        *v15++ = 0;
    }
    *((_WORD *)v14 + (_QWORD)v4 + a4) = 0;
    std::_Deallocate<16,0>(v16, 2 * v8 + 2);
  }
  *Src = v14;
  return Src;
}
