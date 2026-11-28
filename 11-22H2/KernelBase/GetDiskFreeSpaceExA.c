/*
 * XREFs of GetDiskFreeSpaceExA @ 0x180077340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     GetDiskFreeSpaceExW @ 0x1800773C0 (GetDiskFreeSpaceExW.c)
 */

BOOL __stdcall GetDiskFreeSpaceExA(
        LPCSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const CHAR *v5; // rdx
  BOOL DiskFreeSpace; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v5 = "\\";
  if ( lpDirectoryName )
    v5 = lpDirectoryName;
  if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, v5) )
    return 0;
  DiskFreeSpace = GetDiskFreeSpaceExW(
                    UnicodeString.Buffer,
                    lpFreeBytesAvailableToCaller,
                    lpTotalNumberOfBytes,
                    lpTotalNumberOfFreeBytes);
  RtlFreeUnicodeString(&UnicodeString);
  return DiskFreeSpace;
}
