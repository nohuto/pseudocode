/*
 * XREFs of GetFullPathNameW @ 0x180064210
 * Callers:
 *     InternalCreateDirectoryW @ 0x180026F48 (InternalCreateDirectoryW.c)
 *     GetVolumePathNameInternalW @ 0x18002720C (GetVolumePathNameInternalW.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x1800AD800 (PathSearchAndQualifyW.c)
 *     GetFullPath @ 0x1801297B4 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x180129B60 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
