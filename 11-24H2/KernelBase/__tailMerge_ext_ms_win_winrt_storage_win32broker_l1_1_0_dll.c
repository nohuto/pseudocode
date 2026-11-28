/*
 * XREFs of __tailMerge_ext_ms_win_winrt_storage_win32broker_l1_1_0_dll @ 0x180128CC2
 * Callers:
 *     __imp_load_BrokeredReplaceFileW @ 0x180128D41 (__imp_load_BrokeredReplaceFileW.c)
 *     __imp_load_BrokeredCopyFileW @ 0x180128D53 (__imp_load_BrokeredCopyFileW.c)
 *     __imp_load_BrokeredMoveFileExW @ 0x180128D65 (__imp_load_BrokeredMoveFileExW.c)
 *     __imp_load_BrokeredDeleteFileW @ 0x180128D77 (__imp_load_BrokeredDeleteFileW.c)
 *     __imp_load_BrokeredCreateDirectoryW @ 0x180128D89 (__imp_load_BrokeredCreateDirectoryW.c)
 *     __imp_load_BrokeredSetFileAttributesW @ 0x180128D9B (__imp_load_BrokeredSetFileAttributesW.c)
 *     __imp_load_BrokeredFindFirstFileExW @ 0x180128DAD (__imp_load_BrokeredFindFirstFileExW.c)
 *     __imp_load_BrokeredRemoveDirectoryW @ 0x180128DBF (__imp_load_BrokeredRemoveDirectoryW.c)
 *     __imp_load_BrokeredCreateFile2 @ 0x180128DD1 (__imp_load_BrokeredCreateFile2.c)
 *     __imp_load_BrokeredGetFileAttributesExW @ 0x180128DE3 (__imp_load_BrokeredGetFileAttributesExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD940 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_winrt_storage_win32broker_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_winrt_storage_win32broker_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
