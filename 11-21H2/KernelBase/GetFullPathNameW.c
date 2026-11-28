/*
 * XREFs of GetFullPathNameW @ 0x18003B150
 * Callers:
 *     InternalCreateDirectoryW @ 0x18003E6A0 (InternalCreateDirectoryW.c)
 *     GetVolumePathNameInternalW @ 0x18003EB28 (GetVolumePathNameInternalW.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x1800B2200 (PathSearchAndQualifyW.c)
 *     GetFullPath @ 0x1800FB340 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800FB400 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  NTSTATUS FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError((unsigned int)FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
