/*
 * XREFs of __report_rangecheckfailure @ 0x1800B1E70
 * Callers:
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     InitExeName @ 0x18006BF34 (InitExeName.c)
 *     VerFindFileW @ 0x180123BD0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x180129B60 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x18012EF60 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1801364D8 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x18016F86C (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x1800B1E8C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
