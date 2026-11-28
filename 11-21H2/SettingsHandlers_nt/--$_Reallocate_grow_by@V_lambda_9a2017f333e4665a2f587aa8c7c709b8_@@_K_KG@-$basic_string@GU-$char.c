/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x18016C790
 * Callers:
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18016EB4C (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180024618 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(
        const void **Src)
{
  const void *v1; // r14
  __int64 v2; // rbx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  size_t v9; // r8
  void *v10; // rcx
  char *v11; // rbx
  const void *v12; // rdx
  __int64 v13; // rcx

  v1 = Src[2];
  v2 = 0x7FFFFFFFFFFFFFFELL;
  if ( v1 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v4 = (unsigned __int64)Src[3];
  v5 = ((unsigned __int64)v1 + 1) | 7;
  if ( v5 > 0x7FFFFFFFFFFFFFFELL || (v13 = v4 >> 1, v4 > 0x7FFFFFFFFFFFFFFELL - (v4 >> 1)) )
  {
    v6 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v2 = v13 + v4;
    if ( v5 >= v13 + v4 )
      v2 = ((unsigned __int64)v1 + 1) | 7;
    v6 = v2 + 1;
    if ( (unsigned __int64)(v2 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v6);
  Src[2] = (char *)v1 + 1;
  v8 = v7;
  Src[3] = (const void *)v2;
  v9 = 2LL * (_QWORD)v1 + 2;
  v10 = (char *)v7 + 2;
  if ( v4 < 8 )
  {
    *(_WORD *)v7 = 123;
    memcpy_0(v10, Src, v9);
  }
  else
  {
    v11 = (char *)*Src;
    v12 = *Src;
    *(_WORD *)v7 = 123;
    memcpy_0(v10, v12, v9);
    std::_Deallocate<16,0>(v11, 2 * v4 + 2);
  }
  *Src = v8;
  return Src;
}
