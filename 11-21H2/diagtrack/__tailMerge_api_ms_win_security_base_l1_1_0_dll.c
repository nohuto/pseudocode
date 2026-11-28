/*
 * XREFs of __tailMerge_api_ms_win_security_base_l1_1_0_dll @ 0x18017A8A2
 * Callers:
 *     __imp_load_DuplicateTokenEx @ 0x18017A896 (__imp_load_DuplicateTokenEx.c)
 *     __imp_load_AllocateLocallyUniqueId @ 0x18017B219 (__imp_load_AllocateLocallyUniqueId.c)
 *     __imp_load_SetFileSecurityW @ 0x18017B3EA (__imp_load_SetFileSecurityW.c)
 *     __imp_load_GetFileSecurityW @ 0x18017B3FC (__imp_load_GetFileSecurityW.c)
 *     __imp_load_ImpersonateLoggedOnUser @ 0x18017B4CB (__imp_load_ImpersonateLoggedOnUser.c)
 *     __imp_load_RevertToSelf @ 0x18017B4DD (__imp_load_RevertToSelf.c)
 *     __imp_load_GetTokenInformation @ 0x18017B501 (__imp_load_GetTokenInformation.c)
 *     __imp_load_AccessCheck @ 0x18017BFFF (__imp_load_AccessCheck.c)
 *     __imp_load_MapGenericMask @ 0x18017C011 (__imp_load_MapGenericMask.c)
 *     __imp_load_CheckTokenMembership @ 0x18017C299 (__imp_load_CheckTokenMembership.c)
 *     __imp_load_ImpersonateSelf @ 0x18017DD50 (__imp_load_ImpersonateSelf.c)
 *     __imp_load_AdjustTokenPrivileges @ 0x18017DD62 (__imp_load_AdjustTokenPrivileges.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_base_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_base_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
