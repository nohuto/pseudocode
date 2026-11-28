/*
 * XREFs of ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18010C6F4
 * Callers:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x18010C570 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18010C66C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18010E12C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1802866A4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 */

__int64 CString::Sprintf(CString *this, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  else
    return 2147942487LL;
}
