/*
 * XREFs of __tailMerge_urlmon_dll @ 0x18009E4B4
 * Callers:
 *     __imp_load_CreateURLMonikerEx @ 0x18009E4A8 (__imp_load_CreateURLMonikerEx.c)
 *     __imp_load_CreateAsyncBindCtx @ 0x18009E533 (__imp_load_CreateAsyncBindCtx.c)
 *     __imp_load_CreateUri @ 0x18009E545 (__imp_load_CreateUri.c)
 *     __imp_load_CoInternetCombineUrl @ 0x1800A325D (__imp_load_CoInternetCombineUrl.c)
 *     __imp_load_AppDataIUriToFileIUri @ 0x1800A4EFF (__imp_load_AppDataIUriToFileIUri.c)
 *     __imp_load_AppXIUriToFileIUri @ 0x1800A4F11 (__imp_load_AppXIUriToFileIUri.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_urlmon_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_urlmon_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
