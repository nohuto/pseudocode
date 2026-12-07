/*
 * XREFs of __tailMerge_urlmon_dll
 * Callers:
 *     __imp_load_AppDataIUriToFileIUri
 *     __imp_load_AppXIUriToFileIUri
 *     __imp_load_CoInternetCreateSecurityManager
 *     __imp_load_CreateUri
 *     __imp_load_RegisterBindStatusCallback
 *     __imp_load_RevokeBindStatusCallback
 * Callees:
 *     __delayLoadHelper2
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
