/*
 * XREFs of __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll @ 0x180010176
 * Callers:
 *     __imp_load_ILGetSize @ 0x1800101F5 (__imp_load_ILGetSize.c)
 *     __imp_load_SHBindToFolderIDListParent @ 0x180010207 (__imp_load_SHBindToFolderIDListParent.c)
 *     __imp_load_ILCloneFirst @ 0x180010219 (__imp_load_ILCloneFirst.c)
 *     __imp_load_SHCreateItemWithParent @ 0x18001022B (__imp_load_SHCreateItemWithParent.c)
 *     __imp_load_ILCombine @ 0x18001023D (__imp_load_ILCombine.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180249FD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_namespace_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_namespace_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
