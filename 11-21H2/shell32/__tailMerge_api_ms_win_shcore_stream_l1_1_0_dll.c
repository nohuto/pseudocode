/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x18010CF53
 * Callers:
 *     __imp_load_SHOpenRegStream2W @ 0x18010CF47 (__imp_load_SHOpenRegStream2W.c)
 *     __imp_load_IStream_Write @ 0x18010D0E8 (__imp_load_IStream_Write.c)
 *     __imp_load_IStream_Read @ 0x18010D0FA (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Reset @ 0x18010D10C (__imp_load_IStream_Reset.c)
 *     __imp_load_SHCreateMemStream @ 0x18010D11E (__imp_load_SHCreateMemStream.c)
 *     __imp_load_IStream_Size @ 0x18010D31E (__imp_load_IStream_Size.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x18010D427 (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_SHCreateStreamOnFileW @ 0x18010D439 (__imp_load_SHCreateStreamOnFileW.c)
 *     __imp_load_IStream_ReadStr @ 0x18010D585 (__imp_load_IStream_ReadStr.c)
 *     __imp_load_IStream_WriteStr @ 0x18010D597 (__imp_load_IStream_WriteStr.c)
 *     __imp_load_IStream_Copy @ 0x18010D5A9 (__imp_load_IStream_Copy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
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
