/*
 * XREFs of __tailMerge_wininet_dll @ 0x18009DDD9
 * Callers:
 *     __imp_load_InternetSetOptionW @ 0x18009DDCD (__imp_load_InternetSetOptionW.c)
 *     __imp_load_HttpOpenRequestW @ 0x18009DE58 (__imp_load_HttpOpenRequestW.c)
 *     __imp_load_HttpSendRequestW @ 0x18009DE6A (__imp_load_HttpSendRequestW.c)
 *     __imp_load_HttpQueryInfoW @ 0x18009DE7C (__imp_load_HttpQueryInfoW.c)
 *     __imp_load_InternetCloseHandle @ 0x18009DE8E (__imp_load_InternetCloseHandle.c)
 *     __imp_load_InternetReadFile @ 0x18009DEA0 (__imp_load_InternetReadFile.c)
 *     __imp_load_InternetGetCookieEx2 @ 0x18009DEB2 (__imp_load_InternetGetCookieEx2.c)
 *     __imp_load_InternetFreeCookies @ 0x18009DEC4 (__imp_load_InternetFreeCookies.c)
 *     __imp_load_InternetSetCookieEx2 @ 0x18009DED6 (__imp_load_InternetSetCookieEx2.c)
 *     __imp_load_HttpAddRequestHeadersW @ 0x18009DEE8 (__imp_load_HttpAddRequestHeadersW.c)
 *     __imp_load_InternetOpenW @ 0x18009DEFA (__imp_load_InternetOpenW.c)
 *     __imp_load_InternetConnectW @ 0x18009DF0C (__imp_load_InternetConnectW.c)
 *     __imp_load_FindFirstUrlCacheGroup @ 0x18009DF1E (__imp_load_FindFirstUrlCacheGroup.c)
 *     __imp_load_GetUrlCacheGroupAttributeW @ 0x18009DF30 (__imp_load_GetUrlCacheGroupAttributeW.c)
 *     __imp_load_FindNextUrlCacheGroup @ 0x18009DF42 (__imp_load_FindNextUrlCacheGroup.c)
 *     __imp_load_FindCloseUrlCache @ 0x18009DF54 (__imp_load_FindCloseUrlCache.c)
 *     __imp_load_DeleteUrlCacheGroup @ 0x18009DF66 (__imp_load_DeleteUrlCacheGroup.c)
 *     __imp_load_CreateUrlCacheEntryW @ 0x18009DF78 (__imp_load_CreateUrlCacheEntryW.c)
 *     __imp_load_InternetCrackUrlW @ 0x18009DF8A (__imp_load_InternetCrackUrlW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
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
