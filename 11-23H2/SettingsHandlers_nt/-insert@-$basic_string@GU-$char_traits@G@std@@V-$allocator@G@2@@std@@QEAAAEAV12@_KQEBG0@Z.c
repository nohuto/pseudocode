/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180050CEC
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18002A3A0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A3A0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18002A4DC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A4DC.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180047070 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z @ 0x18002F434 (--$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@-$basic_string@GU-$c.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18004D954 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

void **__fastcall std::wstring::insert(void **Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // r8
  bool v9; // cf
  char *v10; // rsi
  __int64 v11; // rdi

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)Src, 0LL);
  v8 = (__int64)Src[2];
  if ( (char *)a4 > (char *)Src[3] - v8 )
    return std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
             Src,
             a4,
             v8,
             v7,
             a3,
             a4);
  v9 = (unsigned __int64)Src[3] < 8;
  Src[2] = (void *)(v8 + a4);
  v10 = (char *)Src;
  if ( !v9 )
    v10 = (char *)*Src;
  if ( &a3[2 * a4] <= v10 || a3 > &v10[2 * v8] )
  {
    v11 = a4;
  }
  else if ( v10 > a3 )
  {
    v11 = (v10 - a3) >> 1;
  }
  else
  {
    v11 = 0LL;
  }
  memmove_0(&v10[2 * a4], v10, 2 * v8 + 2);
  memcpy_0(v10, a3, 2 * v11);
  memcpy_0(&v10[2 * v11], &a3[2 * v11 + 2 * a4], 2 * (a4 - v11));
  return Src;
}
