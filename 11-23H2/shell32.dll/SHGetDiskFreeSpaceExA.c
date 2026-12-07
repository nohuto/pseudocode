/*
 * XREFs of SHGetDiskFreeSpaceExA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

BOOL __stdcall SHGetDiskFreeSpaceExA(
        LPCSTR pszDirectoryName,
        ULARGE_INTEGER *pulFreeBytesAvailableToCaller,
        ULARGE_INTEGER *pulTotalNumberOfBytes,
        ULARGE_INTEGER *pulTotalNumberOfFreeBytes)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  SHAnsiToUnicode(pszDirectoryName, pwszDst, 260);
  return GetDiskFreeSpaceExW(pwszDst, pulFreeBytesAvailableToCaller, pulTotalNumberOfBytes, pulTotalNumberOfFreeBytes);
}
