/*
 * XREFs of __report_rangecheckfailure @ 0x1800B1F80
 * Callers:
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 *     sub_18006C044 @ 0x18006C044 (sub_18006C044.c)
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x180131270 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x180136670 (UrlFixupW.c)
 *     sub_18013DBE8 @ 0x18013DBE8 (sub_18013DBE8.c)
 *     sub_180176EBC @ 0x180176EBC (sub_180176EBC.c)
 * Callees:
 *     __report_securityfailure @ 0x1800B1F9C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
