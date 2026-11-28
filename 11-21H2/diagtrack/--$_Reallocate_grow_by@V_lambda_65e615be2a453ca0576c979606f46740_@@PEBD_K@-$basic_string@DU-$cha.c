/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x1800C3054
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008679C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ??$append@Vsz_string_view@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBVsz_string_view@@@Z @ 0x1800C24E4 (--$append@Vsz_string_view@@$0A@@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEA.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800C3250 (--$append@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x1800C3148 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800C317C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

const void **__fastcall std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // r14
  unsigned __int64 v8; // r13
  size_t v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // r15
  char *v13; // rdi
  char *v14; // rbx

  v5 = (size_t)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = v5 + a2;
  v10 = std::string::_Calculate_growth(v5 + a2, v8);
  v12 = (char *)std::allocator<char>::allocate(v11, v10 + 1);
  Src[2] = (const void *)v9;
  Src[3] = (const void *)v10;
  v13 = &v12[v5];
  if ( v8 < 0x10 )
  {
    memcpy_0(v12, Src, v5);
    memcpy_0(v13, a4, Size);
    v13[Size] = 0;
  }
  else
  {
    v14 = (char *)*Src;
    memcpy_0(v12, *Src, v5);
    memcpy_0(v13, a4, Size);
    v13[Size] = 0;
    std::_Deallocate<16,0>(v14, v8 + 1);
  }
  *Src = v12;
  return Src;
}
