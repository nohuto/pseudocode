/*
 * XREFs of CreateDirectory2A @ 0x18018FDD0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 *     InternalCreateDirectoryW @ 0x18006A14C (InternalCreateDirectoryW.c)
 */

__int64 __fastcall CreateDirectory2A(const CHAR *a1, ACCESS_MASK a2, ULONG a3, char a4, __int64 a5)
{
  __int64 DirectoryW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, a1) )
    return -1LL;
  DirectoryW = InternalCreateDirectoryW(UnicodeString.Buffer, a2, a3, a4, a5);
  RtlFreeUnicodeString(&UnicodeString);
  return DirectoryW;
}
