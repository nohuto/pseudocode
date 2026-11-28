/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll @ 0x1800B4DFC
 * Callers:
 *     __imp_load_BasepNotifyLoadStringResource @ 0x1800B4DF0 (__imp_load_BasepNotifyLoadStringResource.c)
 *     __imp_load_TermsrvGetWindowsDirectoryA @ 0x1800B4E7B (__imp_load_TermsrvGetWindowsDirectoryA.c)
 *     __imp_load_TermsrvGetWindowsDirectoryW @ 0x1800B4E8D (__imp_load_TermsrvGetWindowsDirectoryW.c)
 *     __imp_load_TermsrvOpenUserClasses @ 0x1800B4E9F (__imp_load_TermsrvOpenUserClasses.c)
 *     __imp_load_TermsrvCreateRegEntry @ 0x1800B4EB1 (__imp_load_TermsrvCreateRegEntry.c)
 *     __imp_load_TermsrvOpenRegEntry @ 0x1800B4EC3 (__imp_load_TermsrvOpenRegEntry.c)
 *     __imp_load_TermsrvDeleteKey @ 0x1800B4ED5 (__imp_load_TermsrvDeleteKey.c)
 *     __imp_load_TermsrvDeleteValue @ 0x1800B4EE7 (__imp_load_TermsrvDeleteValue.c)
 *     __imp_load_TermsrvSetKeySecurity @ 0x1800B4EF9 (__imp_load_TermsrvSetKeySecurity.c)
 *     __imp_load_TermsrvRestoreKey @ 0x1800B4F0B (__imp_load_TermsrvRestoreKey.c)
 *     __imp_load_TermsrvSetValueKey @ 0x1800B4F1D (__imp_load_TermsrvSetValueKey.c)
 *     __imp_load_TermsrvGetPreSetValue @ 0x1800B4F2F (__imp_load_TermsrvGetPreSetValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007F870 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
