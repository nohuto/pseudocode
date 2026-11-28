/*
 * XREFs of SetFileTime @ 0x18007D240
 * Callers:
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18011E030 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall SetFileTime(
        HANDLE hFile,
        const FILETIME *lpCreationTime,
        const FILETIME *lpLastAccessTime,
        const FILETIME *lpLastWriteTime)
{
  int v4; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+40h] [rbp-38h] BYREF
  __int128 v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+60h] [rbp-18h]

  v9 = 0LL;
  FileInformation = 0LL;
  v8 = 0LL;
  if ( lpCreationTime )
    *(FILETIME *)&FileInformation = *lpCreationTime;
  if ( lpLastAccessTime )
    *((FILETIME *)&FileInformation + 1) = *lpLastAccessTime;
  if ( lpLastWriteTime )
    *(FILETIME *)&v8 = *lpLastWriteTime;
  v4 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
