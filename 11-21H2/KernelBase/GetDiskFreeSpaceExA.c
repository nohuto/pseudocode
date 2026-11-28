/*
 * XREFs of GetDiskFreeSpaceExA @ 0x180087E90
 * Callers:
 *     <none>
 * Callees:
 *     GetDiskFreeSpaceExW @ 0x180087F10 (GetDiskFreeSpaceExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18008BC10 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall GetDiskFreeSpaceExA(
        LPCSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  LPCSTR v5; // rdx
  BOOL DiskFreeSpace; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v5 = "\\";
  if ( lpDirectoryName )
    v5 = lpDirectoryName;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, v5) )
    return 0;
  DiskFreeSpace = GetDiskFreeSpaceExW(
                    UnicodeString.Buffer,
                    lpFreeBytesAvailableToCaller,
                    lpTotalNumberOfBytes,
                    lpTotalNumberOfFreeBytes);
  RtlFreeUnicodeString(&UnicodeString);
  return DiskFreeSpace;
}
