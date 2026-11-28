/*
 * XREFs of GetDiskFreeSpaceA @ 0x1801804F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     GetDiskFreeSpaceW @ 0x180064360 (GetDiskFreeSpaceW.c)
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
  result = sub_180032CB8((__int64)&UnicodeString, v6);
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
