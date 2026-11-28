/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x1801977CC
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18006BB10 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ??$_Construct@PEB_W@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEB_WQEB_WUinput_iterator_tag@1@@Z @ 0x180091E88 (--$_Construct@PEB_W@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEB_WQEB_W.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800FE134 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800C317C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x18011F0B4 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

const void **__fastcall std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>(
        const void **Src,
        __int64 a2,
        __int64 a3,
        char a4)
{
  size_t v4; // rbp
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  _BYTE *v10; // rax
  _BYTE *v11; // r14
  char *v12; // rbx

  v4 = (size_t)Src[2];
  if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  v7 = (unsigned __int64)Src[3];
  v8 = std::string::_Calculate_growth((__int64)Src, v4 + 1);
  v10 = std::allocator<char>::allocate(v9, v8 + 1);
  Src[2] = (const void *)(v4 + 1);
  v11 = v10;
  Src[3] = (const void *)v8;
  if ( v7 < 0x10 )
  {
    memcpy_0(v10, Src, v4);
    v11[v4] = a4;
    v11[v4 + 1] = 0;
  }
  else
  {
    v12 = (char *)*Src;
    memcpy_0(v10, *Src, v4);
    v11[v4] = a4;
    v11[v4 + 1] = 0;
    std::_Deallocate<16,0>(v12, v7 + 1);
  }
  *Src = v11;
  return Src;
}
