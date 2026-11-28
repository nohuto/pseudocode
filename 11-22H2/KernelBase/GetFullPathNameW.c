/*
 * XREFs of GetFullPathNameW @ 0x180064320
 * Callers:
 *     sub_180026F48 @ 0x180026F48 (sub_180026F48.c)
 *     sub_18002720C @ 0x18002720C (sub_18002720C.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x1800AD910 (PathSearchAndQualifyW.c)
 *     sub_180130EC4 @ 0x180130EC4 (sub_180130EC4.c)
 *     CreateDirectoryExW @ 0x180131270 (CreateDirectoryExW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    sub_18002BF60(FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
