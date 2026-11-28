/*
 * XREFs of FileTimeToVariantTime @ 0x18020CDA0
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180200380 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _ConvertTimeHelper @ 0x1801F809C (_ConvertTimeHelper.c)
 */

__int64 __fastcall FileTimeToVariantTime(const FILETIME *a1, _FILETIME *a2)
{
  __int64 result; // rax
  _FILETIME LocalFileTime; // [rsp+20h] [rbp-18h] BYREF

  FileTimeToLocalFileTime(a1, &LocalFileTime);
  if ( a1->dwLowDateTime + ((unsigned __int64)a1->dwHighDateTime << 32)
    && LocalFileTime.dwLowDateTime + ((unsigned __int64)LocalFileTime.dwHighDateTime << 32) != 119600064000000000LL )
  {
    return ConvertTimeHelper(a1, 513, a2, 515);
  }
  result = 0LL;
  *a2 = 0LL;
  return result;
}
