/*
 * XREFs of GetDiskFreeSpaceA @ 0x18014CA80
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18008BC10 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskFreeSpaceW @ 0x1800B16C0 (GetDiskFreeSpaceW.c)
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
