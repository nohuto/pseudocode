/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x18013DAE4
 * Callers:
 *     ?GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAAPEBGPEBGV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18013FD40 (-GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEA.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180024618 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *Srca,
        __int64 a7)
{
  char *v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v11; // rsi
  char *v12; // rbp
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  size_t v16; // r8
  _QWORD *v17; // r15
  char *v18; // r13
  __int64 v19; // rbx
  size_t v20; // r14
  char *v21; // r12
  size_t v22; // rbp
  char *v23; // rbx
  __int64 v24; // rdx
  __int64 v26; // [rsp+50h] [rbp+8h]

  v7 = (char *)Src[2];
  v8 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v7 < a2 )
    std::_Xlen_string();
  v11 = (unsigned __int64)Src[3];
  v12 = &v7[a2];
  v13 = (unsigned __int64)&v7[a2] | 7;
  if ( v13 > 0x7FFFFFFFFFFFFFFELL || (v24 = v11 >> 1, v11 > 0x7FFFFFFFFFFFFFFELL - (v11 >> 1)) )
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v8 = v24 + v11;
    if ( v13 >= v24 + v11 )
      v8 = v13;
    v14 = v8 + 1;
    if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v14);
  v16 = 2 * a4;
  v17 = v15;
  Src[3] = (const void *)v8;
  Src[2] = v12;
  v18 = (char *)v15 + 2 * a4;
  v19 = a4 + a5;
  v26 = a4 + a5;
  v20 = 2LL * (_QWORD)&v7[-a4 - a5] + 2;
  v21 = (char *)v15 + 2 * a4 + 2 * a7;
  v22 = 2 * a7;
  if ( v11 < 8 )
  {
    memcpy_0(v15, Src, v16);
    memcpy_0(v18, Srca, v22);
    memcpy_0(v21, (char *)Src + 2 * v19, v20);
  }
  else
  {
    v23 = (char *)*Src;
    memcpy_0(v15, *Src, v16);
    memcpy_0(v18, Srca, v22);
    memcpy_0(v21, &v23[2 * v26], v20);
    std::_Deallocate<16,0>(v23, 2 * v11 + 2);
  }
  *Src = v17;
  return Src;
}
