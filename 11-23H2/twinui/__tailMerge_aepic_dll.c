/*
 * XREFs of __tailMerge_aepic_dll @ 0x1800A1AEC
 * Callers:
 *     __imp_load_PicRetrieveFileInfo @ 0x1800A1AE0 (__imp_load_PicRetrieveFileInfo.c)
 *     __imp_load_PicFreeFileInfo @ 0x1800A1B6B (__imp_load_PicFreeFileInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_aepic_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_aepic_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
