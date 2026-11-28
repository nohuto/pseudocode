/*
 * XREFs of __tailMerge_wininet_dll @ 0x18009DF29
 * Callers:
 *     __imp_load_InternetSetOptionW @ 0x18009DF1D (__imp_load_InternetSetOptionW.c)
 *     __imp_load_HttpOpenRequestW @ 0x18009DFA8 (__imp_load_HttpOpenRequestW.c)
 *     __imp_load_HttpSendRequestW @ 0x18009DFBA (__imp_load_HttpSendRequestW.c)
 *     __imp_load_HttpQueryInfoW @ 0x18009DFCC (__imp_load_HttpQueryInfoW.c)
 *     __imp_load_InternetCloseHandle @ 0x18009DFDE (__imp_load_InternetCloseHandle.c)
 *     __imp_load_InternetReadFile @ 0x18009DFF0 (__imp_load_InternetReadFile.c)
 *     __imp_load_InternetGetCookieEx2 @ 0x18009E002 (__imp_load_InternetGetCookieEx2.c)
 *     __imp_load_InternetFreeCookies @ 0x18009E014 (__imp_load_InternetFreeCookies.c)
 *     __imp_load_InternetSetCookieEx2 @ 0x18009E026 (__imp_load_InternetSetCookieEx2.c)
 *     __imp_load_HttpAddRequestHeadersW @ 0x18009E038 (__imp_load_HttpAddRequestHeadersW.c)
 *     __imp_load_InternetOpenW @ 0x18009E04A (__imp_load_InternetOpenW.c)
 *     __imp_load_InternetConnectW @ 0x18009E05C (__imp_load_InternetConnectW.c)
 *     __imp_load_FindFirstUrlCacheGroup @ 0x18009E06E (__imp_load_FindFirstUrlCacheGroup.c)
 *     __imp_load_GetUrlCacheGroupAttributeW @ 0x18009E080 (__imp_load_GetUrlCacheGroupAttributeW.c)
 *     __imp_load_FindNextUrlCacheGroup @ 0x18009E092 (__imp_load_FindNextUrlCacheGroup.c)
 *     __imp_load_FindCloseUrlCache @ 0x18009E0A4 (__imp_load_FindCloseUrlCache.c)
 *     __imp_load_DeleteUrlCacheGroup @ 0x18009E0B6 (__imp_load_DeleteUrlCacheGroup.c)
 *     __imp_load_CreateUrlCacheEntryW @ 0x18009E0C8 (__imp_load_CreateUrlCacheEntryW.c)
 *     __imp_load_InternetCrackUrlW @ 0x18009E0DA (__imp_load_InternetCrackUrlW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wininet_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wininet_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
