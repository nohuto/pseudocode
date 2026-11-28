/*
 * XREFs of SetFileTime @ 0x180080AC0
 * Callers:
 *     sub_180155360 @ 0x180155360 (sub_180155360.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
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
  sub_18002BF60(v4);
  return 0;
}
