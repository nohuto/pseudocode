/*
 * XREFs of __report_rangecheckfailure @ 0x180126ADC
 * Callers:
 *     GetInstalledMUILanguages @ 0x1800949E8 (GetInstalledMUILanguages.c)
 *     InitExeName @ 0x1800C054C (InitExeName.c)
 *     OutputDebugStringA @ 0x1800C52C0 (OutputDebugStringA.c)
 *     DeriveReadingLayout @ 0x1800E7C50 (DeriveReadingLayout.c)
 *     CreateDirectoryExW @ 0x18010BB00 (CreateDirectoryExW.c)
 *     VerFindFileW @ 0x18012BDF0 (VerFindFileW.c)
 *     UrlFixupW @ 0x18012F390 (UrlFixupW.c)
 * Callees:
 *     __report_securityfailure @ 0x180126AF8 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
