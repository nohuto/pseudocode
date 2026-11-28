/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll @ 0x180128900
 * Callers:
 *     __imp_load_SRCacheManager_Open @ 0x18012897F (__imp_load_SRCacheManager_Open.c)
 *     __imp_load_SRCache_AllocStringBuffer @ 0x180128991 (__imp_load_SRCache_AllocStringBuffer.c)
 *     __imp_load_SRCacheContext_Open @ 0x1801289A3 (__imp_load_SRCacheContext_Open.c)
 *     __imp_load_SRCacheContext_OpenSubContext @ 0x180128A40 (__imp_load_SRCacheContext_OpenSubContext.c)
 *     __imp_load_SRCacheContext_GetField_UInt32 @ 0x180128A52 (__imp_load_SRCacheContext_GetField_UInt32.c)
 *     __imp_load_SRCacheContext_GetField_UInt64 @ 0x180128A64 (__imp_load_SRCacheContext_GetField_UInt64.c)
 *     __imp_load_SRCacheContext_GetField_String @ 0x180128A76 (__imp_load_SRCacheContext_GetField_String.c)
 *     __imp_load_SRCacheContext_EnumerateData @ 0x180128A88 (__imp_load_SRCacheContext_EnumerateData.c)
 *     __imp_load_SRCacheContext_Close @ 0x180128A9A (__imp_load_SRCacheContext_Close.c)
 *     __imp_load_SRCache_Free @ 0x180128AAC (__imp_load_SRCache_Free.c)
 *     __imp_load_SRCacheManager_Close @ 0x180128ABE (__imp_load_SRCacheManager_Close.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD940 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
