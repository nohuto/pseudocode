/*
 * XREFs of GetDiskFreeSpaceA @ 0x1800FB1C0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskFreeSpaceW @ 0x1800FB250 (GetDiskFreeSpaceW.c)
 */

BOOL __stdcall GetDiskFreeSpaceA(
        LPCSTR lpRootPathName,
        LPDWORD lpSectorsPerCluster,
        LPDWORD lpBytesPerSector,
        LPDWORD lpNumberOfFreeClusters,
        LPDWORD lpTotalNumberOfClusters)
{
  const CHAR *v6; // rdx
  BOOL result; // eax
  BOOL DiskFreeSpaceW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v6 = "\\";
  if ( lpRootPathName )
    v6 = lpRootPathName;
  UnicodeString = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, v6);
  if ( result )
  {
    DiskFreeSpaceW = GetDiskFreeSpaceW(
                       UnicodeString.Buffer,
                       lpSectorsPerCluster,
                       lpBytesPerSector,
                       lpNumberOfFreeClusters,
                       lpTotalNumberOfClusters);
    RtlFreeUnicodeString(&UnicodeString);
    return DiskFreeSpaceW;
  }
  return result;
}
