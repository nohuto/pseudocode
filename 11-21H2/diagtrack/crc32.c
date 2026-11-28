/*
 * XREFs of crc32 @ 0x1800E85F0
 * Callers:
 *     deflate @ 0x1800872F0 (deflate.c)
 *     deflate_common @ 0x180087CB0 (deflate_common.c)
 *     inflate @ 0x1800E5E80 (inflate.c)
 *     lz77_encode_in @ 0x1800E837C (lz77_encode_in.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x180116A5C (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     read_buf @ 0x18011C000 (read_buf.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x180308648 (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall crc32(unsigned int a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( !a2 )
    return 0LL;
  ((void (__fastcall *)(__int64, _QWORD, unsigned int *))g_pfnIppsCRC32_8u)(a2, a3, &v4);
  return v4;
}
