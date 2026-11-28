/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18004D618
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x180025B8C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B8C.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180074D94 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180074D94.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z @ 0x1800288BC (--$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@-$basic_string@GU-$c.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

void **__fastcall std::wstring::insert(void **Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v6; // r8
  unsigned __int64 v8; // rcx
  char *v9; // rsi
  __int64 v10; // rdi

  v6 = (__int64)Src[2];
  v8 = (unsigned __int64)Src[3];
  if ( a4 > v8 - v6 )
    return std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
             Src,
             a4,
             v6,
             a4,
             a3,
             a4);
  v9 = (char *)Src;
  Src[2] = (void *)(v6 + a4);
  if ( v8 >= 8 )
    v9 = (char *)*Src;
  if ( &a3[2 * a4] <= v9 || a3 > &v9[2 * v6] )
  {
    v10 = a4;
  }
  else if ( v9 > a3 )
  {
    v10 = (v9 - a3) >> 1;
  }
  else
  {
    v10 = 0LL;
  }
  memmove_0(&v9[2 * a4], v9, 2 * v6 + 2);
  memcpy_0(v9, a3, 2 * v10);
  memcpy_0(&v9[2 * v10], &a3[2 * v10 + 2 * a4], 2 * (a4 - v10));
  return Src;
}
