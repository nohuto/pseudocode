/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W2@Z @ 0x1800812D4
 * Callers:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800811E8 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_967c2ed818824c5314a20ec3af46b793_,unsigned __int64,wchar_t const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  const void *v6; // r14
  __int64 v7; // rbx
  const void **v8; // rdi
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  size_t v13; // r14
  size_t v14; // r8
  char *v15; // r15
  const void *v16; // rbx

  v6 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  v8 = Src;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v6 + a2;
  v11 = ((unsigned __int64)v6 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    Src = (const void **)(v9 >> 1);
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = (__int64)Src + v9;
      if ( v11 >= (unsigned __int64)Src + v9 )
        v7 = v11;
    }
  }
  v12 = (char *)std::allocator<wchar_t>::allocate(Src, v7 + 1);
  v13 = 2LL * (_QWORD)v6 + 2;
  v8[2] = v10;
  v8[3] = (const void *)v7;
  v14 = 2 * a6;
  v15 = &v12[2 * a6];
  if ( v9 < 8 )
  {
    memcpy_0(v12, Srca, v14);
    memcpy_0(v15, v8, v13);
  }
  else
  {
    v16 = *v8;
    memcpy_0(v12, Srca, v14);
    memcpy_0(v15, v16, v13);
    std::_Deallocate<16,0>(v16, 2 * v9 + 2);
  }
  *v8 = v12;
  return v8;
}
