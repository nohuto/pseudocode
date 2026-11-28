/*
 * XREFs of LoadLibraryExA @ 0x1800277C0
 * Callers:
 *     LoadLibraryA @ 0x180082AD0 (LoadLibraryA.c)
 * Callees:
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 */

HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  HMODULE Library; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpLibFileName) )
    return 0LL;
  Library = LoadLibraryExW(UnicodeString.Buffer, hFile, dwFlags);
  RtlFreeUnicodeString(&UnicodeString);
  return Library;
}
