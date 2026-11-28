/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800CAE80
 * Callers:
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015ACC4 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x1801606E4 (--$getline@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@YAAEAV-$basic_istream@GU-$char_traits@G.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18016EB4C (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180228620 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180024618 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
        const void **Src,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  const void *v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v8; // rbp
  const void *v9; // r12
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  size_t v13; // r14
  _QWORD *v14; // rsi
  char *v15; // rbx
  __int64 v16; // rdx

  v4 = Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v4 + 1;
  v10 = ((unsigned __int64)v4 + 1) | 7;
  if ( v10 > 0x7FFFFFFFFFFFFFFELL || (v16 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v5 = v16 + v8;
    if ( v10 >= v16 + v8 )
      v5 = ((unsigned __int64)v4 + 1) | 7;
    v11 = v5 + 1;
    if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v11);
  v13 = 2LL * (_QWORD)v4;
  Src[2] = v9;
  Src[3] = (const void *)v5;
  v14 = v12;
  if ( v8 < 8 )
  {
    memcpy_0(v12, Src, v13);
    *(_WORD *)((char *)v14 + v13) = a4;
    *(_WORD *)((char *)v14 + v13 + 2) = 0;
  }
  else
  {
    v15 = (char *)*Src;
    memcpy_0(v12, *Src, v13);
    *(_WORD *)((char *)v14 + v13) = a4;
    *(_WORD *)((char *)v14 + v13 + 2) = 0;
    std::_Deallocate<16,0>(v15, 2 * v8 + 2);
  }
  *Src = v14;
  return Src;
}
