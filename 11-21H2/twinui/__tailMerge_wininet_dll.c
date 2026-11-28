/*
 * XREFs of __tailMerge_wininet_dll @ 0x1800AC4F0
 * Callers:
 *     __imp_load_InternetSetOptionW @ 0x1800AC4E4 (__imp_load_InternetSetOptionW.c)
 *     __imp_load_HttpOpenRequestW @ 0x1800AC56F (__imp_load_HttpOpenRequestW.c)
 *     __imp_load_HttpSendRequestW @ 0x1800AC581 (__imp_load_HttpSendRequestW.c)
 *     __imp_load_HttpQueryInfoW @ 0x1800AC593 (__imp_load_HttpQueryInfoW.c)
 *     __imp_load_InternetCloseHandle @ 0x1800AC5A5 (__imp_load_InternetCloseHandle.c)
 *     __imp_load_InternetReadFile @ 0x1800AC5B7 (__imp_load_InternetReadFile.c)
 *     __imp_load_InternetGetCookieEx2 @ 0x1800AC5C9 (__imp_load_InternetGetCookieEx2.c)
 *     __imp_load_InternetFreeCookies @ 0x1800AC5DB (__imp_load_InternetFreeCookies.c)
 *     __imp_load_InternetSetCookieEx2 @ 0x1800AC5ED (__imp_load_InternetSetCookieEx2.c)
 *     __imp_load_HttpAddRequestHeadersW @ 0x1800AC5FF (__imp_load_HttpAddRequestHeadersW.c)
 *     __imp_load_InternetOpenW @ 0x1800AC611 (__imp_load_InternetOpenW.c)
 *     __imp_load_InternetConnectW @ 0x1800AC623 (__imp_load_InternetConnectW.c)
 *     __imp_load_FindFirstUrlCacheGroup @ 0x1800AC635 (__imp_load_FindFirstUrlCacheGroup.c)
 *     __imp_load_GetUrlCacheGroupAttributeW @ 0x1800AC647 (__imp_load_GetUrlCacheGroupAttributeW.c)
 *     __imp_load_FindNextUrlCacheGroup @ 0x1800AC659 (__imp_load_FindNextUrlCacheGroup.c)
 *     __imp_load_FindCloseUrlCache @ 0x1800AC66B (__imp_load_FindCloseUrlCache.c)
 *     __imp_load_DeleteUrlCacheGroup @ 0x1800AC67D (__imp_load_DeleteUrlCacheGroup.c)
 *     __imp_load_CreateUrlCacheEntryW @ 0x1800AC68F (__imp_load_CreateUrlCacheEntryW.c)
 *     __imp_load_InternetCrackUrlW @ 0x1800AC6A1 (__imp_load_InternetCrackUrlW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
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
