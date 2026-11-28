/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_55b0f89b53a0342680e40398a0d39887_@@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_55b0f89b53a0342680e40398a0d39887_@@_K2PEBD2@Z @ 0x1801B5618
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1801C254C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800C317C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x18011F0B4 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

const void **__fastcall std::string::_Reallocate_grow_by<_lambda_55b0f89b53a0342680e40398a0d39887_,unsigned __int64,unsigned __int64,char const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4,
        __int64 a5,
        void *Srca,
        size_t Size)
{
  char *v7; // r14
  char *v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  char *v13; // rax
  char *v14; // r12
  char *v15; // rdi
  size_t v16; // r13
  char *v17; // rbx
  char *v18; // rbx
  unsigned __int64 v20; // [rsp+50h] [rbp+8h]

  v7 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v7 < a2 )
    std::_Xlen_string();
  v10 = &v7[a2];
  v20 = (unsigned __int64)Src[3];
  v11 = std::string::_Calculate_growth((__int64)Src, (__int64)&v7[a2]);
  v13 = (char *)std::allocator<char>::allocate(v12, v11 + 1);
  Src[2] = v10;
  v14 = v13;
  v15 = &v13[a4];
  Src[3] = (const void *)v11;
  v16 = (size_t)&v7[-a4 - a5 + 1];
  v17 = &v13[a4 + Size];
  if ( v20 < 0x10 )
  {
    memcpy_0(v13, Src, a4);
    memcpy_0(v15, Srca, Size);
    memcpy_0(v17, (char *)Src + a4 + a5, v16);
  }
  else
  {
    v18 = (char *)*Src;
    memcpy_0(v13, *Src, a4);
    memcpy_0(v15, Srca, Size);
    memcpy_0(&v15[Size], &v18[a4 + a5], v16);
    std::_Deallocate<16,0>(v18, v20 + 1);
  }
  *Src = v14;
  return Src;
}
