/*
 * XREFs of __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll @ 0x1800A2182
 * Callers:
 *     __imp_load_SHCreateItemFromParsingName @ 0x1800A2176 (__imp_load_SHCreateItemFromParsingName.c)
 *     __imp_load_ILClone @ 0x1800A288F (__imp_load_ILClone.c)
 *     __imp_load_SHParseDisplayName @ 0x1800A28A1 (__imp_load_SHParseDisplayName.c)
 *     __imp_load_SHCreateItemFromIDList @ 0x1800A28C5 (__imp_load_SHCreateItemFromIDList.c)
 *     __imp_load_ILFree @ 0x1800A28D7 (__imp_load_ILFree.c)
 *     __imp_load_ILGetSize @ 0x1800A28E9 (__imp_load_ILGetSize.c)
 *     __imp_load_SHGetIDListFromObject @ 0x1800A28FB (__imp_load_SHGetIDListFromObject.c)
 *     __imp_load_ILFindLastID @ 0x1800A290D (__imp_load_ILFindLastID.c)
 *     __imp_load_SHCreateItemWithParent @ 0x1800A2979 (__imp_load_SHCreateItemWithParent.c)
 *     __imp_load_ILFindChild @ 0x1800A2A3A (__imp_load_ILFindChild.c)
 *     __imp_load_ILCombine @ 0x1800A2B1F (__imp_load_ILCombine.c)
 *     __imp_load_SHBindToFolderIDListParent @ 0x1800A2B31 (__imp_load_SHBindToFolderIDListParent.c)
 *     __imp_load_ILIsEqual @ 0x1800A2B55 (__imp_load_ILIsEqual.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_namespace_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_namespace_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
