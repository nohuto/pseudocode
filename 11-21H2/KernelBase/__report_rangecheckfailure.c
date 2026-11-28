/*
 * XREFs of __report_rangecheckfailure @ 0x1800B70F0
 * Callers:
 *     InitExeName @ 0x1800353B0 (InitExeName.c)
 *     OutputDebugStringA @ 0x180052050 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800F6190 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800FB400 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x180100210 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x180103A64 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x180143530 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x1800B710C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
