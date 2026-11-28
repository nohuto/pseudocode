/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x1800F2803
 * Callers:
 *     __imp_load_SHOpenRegStream2W @ 0x1800F27F7 (__imp_load_SHOpenRegStream2W.c)
 *     __imp_load_IStream_Write @ 0x1800F2998 (__imp_load_IStream_Write.c)
 *     __imp_load_IStream_Read @ 0x1800F29AA (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Reset @ 0x1800F29BC (__imp_load_IStream_Reset.c)
 *     __imp_load_SHCreateMemStream @ 0x1800F29CE (__imp_load_SHCreateMemStream.c)
 *     __imp_load_IStream_Size @ 0x1800F2BF2 (__imp_load_IStream_Size.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x1800F2CD7 (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_SHCreateStreamOnFileW @ 0x1800F2CE9 (__imp_load_SHCreateStreamOnFileW.c)
 *     __imp_load_IStream_ReadStr @ 0x1800F2E47 (__imp_load_IStream_ReadStr.c)
 *     __imp_load_IStream_WriteStr @ 0x1800F2E59 (__imp_load_IStream_WriteStr.c)
 *     __imp_load_IStream_Copy @ 0x1800F2E6B (__imp_load_IStream_Copy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
