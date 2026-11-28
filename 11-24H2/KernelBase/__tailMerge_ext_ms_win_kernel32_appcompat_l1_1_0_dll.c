/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll @ 0x180127591
 * Callers:
 *     __imp_load_BaseUpdateAppcompatCacheWorker @ 0x180127610 (__imp_load_BaseUpdateAppcompatCacheWorker.c)
 *     __imp_load_BaseCheckAppcompatCacheExWorker @ 0x180127622 (__imp_load_BaseCheckAppcompatCacheExWorker.c)
 *     __imp_load_BaseDumpAppcompatCacheWorker @ 0x180127634 (__imp_load_BaseDumpAppcompatCacheWorker.c)
 *     __imp_load_BaseCleanupAppcompatCacheSupportWorker @ 0x180127646 (__imp_load_BaseCleanupAppcompatCacheSupportWorker.c)
 *     __imp_load_BaseFreeAppCompatDataForProcessWorker @ 0x1801276AC (__imp_load_BaseFreeAppCompatDataForProcessWorker.c)
 *     __imp_load_BaseInitAppcompatCacheSupportWorker @ 0x1801276BE (__imp_load_BaseInitAppcompatCacheSupportWorker.c)
 *     __imp_load_BaseFlushAppcompatCacheWorker @ 0x1801276D0 (__imp_load_BaseFlushAppcompatCacheWorker.c)
 *     __imp_load_BaseCheckAppcompatCacheWorker @ 0x1801276E2 (__imp_load_BaseCheckAppcompatCacheWorker.c)
 *     __imp_load_BaseIsAppcompatInfrastructureDisabledWorker @ 0x1801276F4 (__imp_load_BaseIsAppcompatInfrastructureDisabledWorker.c)
 *     __imp_load_BaseReadAppCompatDataForProcessWorker @ 0x180127706 (__imp_load_BaseReadAppCompatDataForProcessWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD940 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_appcompat_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
